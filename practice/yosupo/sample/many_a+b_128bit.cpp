// https://judge.yosupo.jp/problem/many_aplusb_128bit

#include <bits/stdc++.h>
#include <immintrin.h>

// Fixed-width, two's-complement integers. Arithmetic wraps modulo 2^Bits.
template<std::size_t Bits, bool Signed = false>
struct wide_int {
    static_assert(Bits >= 64 && Bits % 64 == 0);
    using word = unsigned long long;
    using double_word = unsigned __int128;
    static constexpr std::size_t N = Bits / 64;
    std::array<word, N> data{}; // least significant word first

    constexpr wide_int() = default;
    template<std::integral T>
    constexpr wide_int(T x) {
        if constexpr (std::is_signed_v<T>)
            if (x < 0) data.fill(~word{0});
        data[0] = static_cast<word>(x);
    }
    template<std::size_t B, bool S>
    explicit constexpr wide_int(const wide_int<B,S>& x) {
        if (x.negative()) data.fill(~word{0});
        for (std::size_t i=0; i<N && i<x.N; ++i) data[i]=x.data[i];
    }
    constexpr bool negative() const { return Signed && (data.back() >> 63); }
    explicit constexpr operator bool() const {
        for (auto x:data) if (x) return true;
        return false;
    }
    template<std::integral T> requires (!std::same_as<T,bool>)
    explicit constexpr operator T() const { return static_cast<T>(data[0]); }

    friend constexpr bool operator==(const wide_int&, const wide_int&) = default;
    static constexpr std::strong_ordering unsigned_cmp(const wide_int& a, const wide_int& b) {
        for (std::size_t i=N; i-- > 0;) if (a.data[i]!=b.data[i]) return a.data[i]<=>b.data[i];
        return std::strong_ordering::equal;
    }
    friend constexpr std::strong_ordering operator<=>(const wide_int& a, const wide_int& b) {
        if (a.negative()!=b.negative()) return a.negative()?std::strong_ordering::less:std::strong_ordering::greater;
        return unsigned_cmp(a,b);
    }
    friend constexpr wide_int operator+(const wide_int& a, const wide_int& b) {
        wide_int r;
        unsigned char c=0;
        for (std::size_t i=0;i<N;++i) {
            if (std::is_constant_evaluated()) {
                double_word t=double_word(a.data[i])+b.data[i]+c;
                r.data[i]=word(t); c=static_cast<unsigned char>(t>>64);
            } else c=_addcarry_u64(c,a.data[i],b.data[i],&r.data[i]);
        }
        return r;
    }
    friend constexpr wide_int operator-(const wide_int& a, const wide_int& b) {
        wide_int r;
        unsigned char c=0;
        for (std::size_t i=0;i<N;++i) {
            if (std::is_constant_evaluated()) {
                double_word rhs=double_word(b.data[i])+c;
                r.data[i]=word(double_word(a.data[i])-rhs); c=static_cast<unsigned char>(double_word(a.data[i])<rhs);
            } else c=_subborrow_u64(c,a.data[i],b.data[i],&r.data[i]);
        }
        return r;
    }
    constexpr wide_int operator+() const { return *this; }
    constexpr wide_int operator-() const { return wide_int{}-*this; }
    friend constexpr wide_int operator*(const wide_int& a, const wide_int& b) {
        wide_int r;
        for (std::size_t i=0;i<N;++i) {
            word c=0;
            for (std::size_t j=0;j<N-i;++j) {
                double_word t=double_word(a.data[i])*b.data[j]+r.data[i+j]+c;
                r.data[i+j]=word(t); c=word(t>>64);
            }
        }
        return r;
    }
    friend constexpr wide_int operator&(wide_int a,const wide_int& b) { for(std::size_t i=0;i<N;++i) a.data[i]&=b.data[i]; return a; }
    friend constexpr wide_int operator|(wide_int a,const wide_int& b) { for(std::size_t i=0;i<N;++i) a.data[i]|=b.data[i]; return a; }
    friend constexpr wide_int operator^(wide_int a,const wide_int& b) { for(std::size_t i=0;i<N;++i) a.data[i]^=b.data[i]; return a; }
    constexpr wide_int operator~() const { wide_int r=*this; for(auto& x:r.data) x=~x; return r; }
    friend constexpr wide_int operator<<(const wide_int& a,std::size_t s) {
        wide_int r;
        if(s>=Bits) return r;
        auto k=s/64, b=s%64;
        for(std::size_t i=N;i-- > k;) {
            r.data[i]=a.data[i-k]<<b;
            if(b && i>k) r.data[i]|=a.data[i-k-1]>>(64-b);
        }
        return r;
    }
    friend constexpr wide_int operator>>(const wide_int& a,std::size_t s) {
        wide_int r;
        word fill=a.negative()?~word{0}:0;
        r.data.fill(fill);
        if(s>=Bits) return r;
        auto k=s/64,b=s%64;
        for(std::size_t i=0;i<N-k;++i) {
            r.data[i]=a.data[i+k]>>b;
            if(b) r.data[i]|=(i+k+1<N?a.data[i+k+1]:fill)<<(64-b);
        }
        return r;
    }
    constexpr std::size_t bit_width() const {
        for(std::size_t i=N;i-- > 0;) if(data[i]) return i*64+std::bit_width(data[i]);
        return 0;
    }
    // Unsigned division of the underlying bit patterns. Fast path for one word.
    static constexpr std::pair<wide_int,wide_int> unsigned_divmod(wide_int a,const wide_int& b) {
        if(!b) throw std::domain_error("division by zero");
        wide_int q;
        if(unsigned_cmp(a,b)<0) return {q,a};
        if(b.bit_width()<=64) {
            word rem=0;
            for(std::size_t i=N;i-- > 0;) {
                double_word t=(double_word(rem)<<64)|a.data[i];
                q.data[i]=word(t/b.data[0]); rem=word(t%b.data[0]);
            }
            wide_int r; r.data[0]=rem; return {q,r};
        }
        auto shift=a.bit_width()-b.bit_width();
        // Left shift is identical for signed and unsigned types.
        auto d=b<<shift;
        for(std::size_t i=shift+1;i-- > 0;) {
            if(unsigned_cmp(a,d)>=0) { a=a-d; q.data[i/64]|=word{1}<<(i%64); }
            // Logical right shift, even when Signed is true.
            for(std::size_t j=0;j<N;++j) d.data[j]=(d.data[j]>>1)|(j+1<N?d.data[j+1]<<63:0);
        }
        return {q,a};
    }
    static constexpr std::pair<wide_int,wide_int> divmod(wide_int a,wide_int b) {
        bool na=a.negative(), nb=b.negative();
        if(na) a=-a;
        if(nb) b=-b;
        auto [q,r]=unsigned_divmod(a,b);
        if(na!=nb) q=-q;
        if(na) r=-r;
        return {q,r};
    }
    friend constexpr wide_int operator/(wide_int a,wide_int b) { return divmod(a,b).first; }
    friend constexpr wide_int operator%(wide_int a,wide_int b) { return divmod(a,b).second; }
    constexpr wide_int& operator+=(const wide_int& b) { return *this=*this+b; }
    constexpr wide_int& operator-=(const wide_int& b) { return *this=*this-b; }
    constexpr wide_int& operator*=(const wide_int& b) { return *this=*this*b; }
    constexpr wide_int& operator/=(const wide_int& b) { return *this=*this/b; }
    constexpr wide_int& operator%=(const wide_int& b) { return *this=*this%b; }
    constexpr wide_int& operator&=(const wide_int& b) { return *this=*this&b; }
    constexpr wide_int& operator|=(const wide_int& b) { return *this=*this|b; }
    constexpr wide_int& operator^=(const wide_int& b) { return *this=*this^b; }
    constexpr wide_int& operator<<=(std::size_t s) { return *this=*this<<s; }
    constexpr wide_int& operator>>=(std::size_t s) { return *this=*this>>s; }
    constexpr wide_int& operator++() { return *this+=1; }
    constexpr wide_int& operator--() { return *this-=1; }
    constexpr wide_int operator++(int) { auto old=*this; ++*this; return old; }
    constexpr wide_int operator--(int) { auto old=*this; --*this; return old; }
    // Decimal parsing, wrapping on overflow; optional leading sign.
    explicit constexpr wide_int(std::string_view s) {
        bool neg=false;
        if(!s.empty() && (s.front()=='-' || s.front()=='+')) { neg=s.front()=='-'; s.remove_prefix(1); }
        if(s.empty()) throw std::invalid_argument("empty integer");
        for(char c:s) {
            if(c<'0'||c>'9') throw std::invalid_argument("invalid decimal integer");
            *this=*this*10+(c-'0');
        }
        if(neg) *this=-*this;
    }
    std::string to_string() const {
        if(!*this) return "0";
        bool neg=negative();
        wide_int a=neg?-*this:*this;
        std::string s;
        while(a) {
            auto [q,r]=unsigned_divmod(a,wide_int(10));
            s.push_back(char('0'+r.data[0])); a=q;
        }
        if(neg) s.push_back('-');
        return std::string(s.rbegin(),s.rend());
    }
    friend std::ostream& operator<<(std::ostream& os,const wide_int& a) { return os<<a.to_string(); }
    friend std::istream& operator>>(std::istream& is,wide_int& a) {
        std::string s;
        if(is>>s) { try { a=wide_int(std::string_view(s)); } catch(const std::invalid_argument&) { is.setstate(std::ios::failbit); } }
        return is;
    }
};
using u128=wide_int<128>; using i128=wide_int<128,true>;
using u192=wide_int<192>; using i192=wide_int<192,true>;
using u256=wide_int<256>; using i256=wide_int<256,true>;
using u512=wide_int<512>; using i512=wide_int<512,true>;
using u1024=wide_int<1024>; using i1024=wide_int<1024,true>;
using u2048=wide_int<2048>; using i2048=wide_int<2048,true>;

using namespace std;
#define endl "\n"
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}

signed main() {
    fastio();
    int t;
    cin>>t;
    while (t--) {
        i128 a,b;
        cin>>a>>b;
        print(a+b);
    }
}
