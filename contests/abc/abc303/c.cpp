// https://atcoder.jp/contests/abc303/tasks/abc303_c

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
template<typename T>
using v=vector<T>;

#define endl "\n"
#define int ll

#define rep(i,n) for (int i=0;i<(int)(n);++i)
#define rep1(i,n) for (int i=1;i<=(int)(n);++i)
#define rrep(i,n) for (int i=(int)(n-1);i>=0;--i)
#define rrep1(i,n) for (int i=(int)(n);i>0;--i)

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


signed main() {
    fastio();
    int n,m,h,k;
    cin>>n>>m>>h>>k;
    string s;
    cin>>s;
    set<pair<int,int>> st;
    rep(i,m) {
        int x,y;
        cin>>x>>y;
        st.insert({x,y});
    }

    int x=0,y=0;
    rep(i,n) {
        if (s[i]=='R') x++;
        if (s[i]=='L') x--;
        if (s[i]=='U') y++;
        if (s[i]=='D') y--;
        h--;

        if (h<0) {
            yesno(0);
            return 0;
        }

        if (st.count({x,y})&&h<k) {
            st.erase({x,y});
            h=k;
        }
    }
    yesno(1);
}