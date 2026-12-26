// https://atcoder.jp/contests/abc490/tasks/abc490_d

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
template<typename T>
using v=vector<T>;
#define endl "\n"
// #define int ll
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>inline bool chmin(T& a,const T& b){if(a>b){a=b;return 1;}return 0;}
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


struct Edge {
    int to;
    int color;
};

signed main() {
    fastio();
    int n,m,y;
    cin>>n>>m>>y;
    vector<int>p(8);
    cin>>p;

    vector<vector<Edge>> g(n);
    rep(i,m) {
        int u,v,c;
        cin>>u>>v>>c;
        u--,v--,c--;
        g[u].emplace_back(v,c);
        g[v].emplace_back(u,c);
    }

    vector<vector<bool>>visited(n,vector<bool>(1<<8,0));
    vector<int>ans(1<<8,1e9);

    bool ok=0;
    rep(c,1<<8) {
        int price=0;
        rep(color,8) {
            if (c&(1<<color)) {
                price+=p[color];
            }
        }
        if (price>y) continue;
        visited[0][c]=1;
        // v,d
        queue<pair<int,int>>q;
        q.emplace(0,0);

        while (q.size()) {
            auto[v,d]=q.front();
            q.pop();

            if (v==n-1) {
                ans[c]=d;
                ok=1;
                break;
            }

            for (auto [nv,color]:g[v]) {
                if (visited[nv][c]) continue;
                if (c&(1<<color)) {
                    visited[nv][c]=1;
                    q.emplace(nv,d+1);
                }
            }
        }
    }

    if (!ok) {
        print(-1);
        return 0;
    }

    int min_time=1e9;
    rep(c,1<<8) {
        if (ans[c]==1e9) continue;
        chmin(min_time,ans[c]);
    }

    if (min_time==1e9) print(-1);
    else print(min_time);
}