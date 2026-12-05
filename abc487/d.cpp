#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
template<typename T>
using v=vector<T>;

#define endl "\n"
#define int ll

#define rep(i,n) for (ll i=0; i<(ll)(n); ++i)
#define rep1(i,n) for (ll i=1; i<=(ll)(n); ++i)
#define rrep(i,n) for(ll i=(ll)(n-1);i>=0;--i)
#define rrep1(i,n) for(ll i=(ll)(n);i>0;--i)

#define pb push_back
#define cout(n) cout<<fixed<<setprecision(n)
#define all(v) v.begin(),v.end()
#define rall(v) v.rbegin(),v.rend()

void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void yesno(bool b) { cout<<(b?"Yes":"No")<<endl; }

const int di[] = {0, -1, 0, 1};  // ←↑→↓
const int dj[] = {-1, 0, 1, 0}; 

template<typename T>inline bool chmax(T& a,const T& b){if(a<b){a=b;return 1;}return 0;}
template<typename T>inline bool chmin(T& a,const T& b){if(a>b){a=b;return 1;}return 0;}

template<typename T>
T sum(const v<T>& v){return accumulate(all(v),T{});}
template<typename T>
T prod(const v<T>& v){return accumulate(all(v),T{1},multiplies{});}
template<typename T>
T xor_sum(const v<T>& v){return accumulate(all(v),T{},bit_xor{});}
template<typename T>
T max(const v<T>& v){return *max_element(all(v));}
template<typename T>
T min(const v<T>& v){return *min_element(all(v));}

template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
template<typename T>
ostream &operator<<(ostream &os,const v<T> &v){for(size_t i=0;i<v.size();++i)os<<(i?" ":"")<<v[i];return os;}
template<typename F,typename S>
istream &operator>>(istream &is,pair<F,S> &p){is>>p.first>>p.second;return is;}
template<typename F,typename S>
ostream &operator<<(ostream &os,const pair<F,S> &p){os<<p.first<<' '<<p.second;return os;}

void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}

# pragma GCC target("avx2")
# pragma GCC optimize("O3")
# pragma GCC optimize("unroll-loops")

signed main() {
    fastio();
    int n,m;
    cin>>n>>m;
    vector<pair<int,int>>s(n);
    vector<pair<int,int>>t(m);
    rep(i,n) cin>>s[i];
    rep(i,m) cin>>t[i];

    sort(all(s));
    sort(all(t));
    
    // 達成不可
    if (2*n<m || m<n) {
        print(-1);
        return 0;
    }

    pair<int,int> diff1={
        t.front().first-s.front().first,
        t.front().second-s.front().second
    };

    pair<int,int> diff2={
        t.back().first-s.back().first,
        t.back().second-s.back().second
    };

    set<pair<int,int>> st;
    set<pair<int,int>> ts(all(t));

    // 1回目のスタンプ
    for (auto [x,y]:s) {
        st.insert({
            x+diff1.first,
            y+diff1.second
        });
    }

    // 1回で達成可能
    if (st==ts) {
        print(1);
        print(diff1);
        return 0;
    }

    // 2回目のスタンプ
    for (auto [x,y]:s) {
        st.insert({
            x+diff2.first,
            y+diff2.second
        });
    }

    // 2回で達成可能
    if (st==ts) {
        print(2);
        print(diff1);
        print(diff2);
    }
    else {
        print(-1);
    }
}