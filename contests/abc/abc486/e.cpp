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

const int dx[] = {-1, 0, 1, 0}; 
const int dy[] = {0, -1, 0, 1};  // ←↑→↓

template<typename T>inline bool chmax(T& a,const T& b){if(a<b){a=b;return 1;}return 0;}
template<typename T>inline bool chmin(T& a,const T& b){if(a>b){a=b;return 1;}return 0;}

void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}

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
template<typename F,typename S>
istream &operator>>(istream &is,pair<F,S> &p){is>>p.first>>p.second;return is;}
template<typename T>
ostream &operator<<(ostream &os,const v<T> &v){for(size_t i=0;i<v.size();++i)os<<(i?" ":"")<<v[i];return os;}
template<typename F,typename S>
ostream &operator<<(ostream &os,const pair<F,S> &p){os<<p.first<<' '<<p.second;return os;}

# pragma GCC target("avx2")
# pragma GCC optimize("O3")
# pragma GCC optimize("unroll-loops")

struct Edge {
    int to;
    int cost;
};

signed main() {
    fastio();
    int t;
    cin>>t;
    while (t--) {
        int n,m;
        cin>>n>>m;

        vector<vector<Edge>>g(n);
        rep(i,m) {
            int u,v,c;
            cin>>u>>v>>c;
            u--,v--;
            g[u].push_back({v,c});
            g[v].push_back({u,c});
        }

        //現在の頂点，コスト，直前の辺のコスト
        queue<tuple<int,int,int>>q;
        set<pair<int,int>>st;
        vector<bool>used(m,false);
        //w[i] 辺iをたどって得られる最大の重み
        vector<int>ans(n,1e18);
        ans[0]=0;
        
        // 頂点履歴
        vector<int>prev(n,-1);

        rep(i,n) {
            while (q.size()) {
                auto[v,c,pc]=q.front();
                q.pop();
                for (auto [nv,cost]:g[v]) {
                    if (st.count({v,nv})) {
                        // 辺を使用済み
                        if (pc<cost) {
                            ans[v]=ans[nv]+cost;
                        }
                        continue;
                    }
                    if (pc>=cost) {
                        // 単調増加でない
                        continue;
                    }
                    st.insert({v,nv});
                    q.push({nv,c+cost,cost});
                    prev[nv]=v;

                }
            }
        }
    }
}