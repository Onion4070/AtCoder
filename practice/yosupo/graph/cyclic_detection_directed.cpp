#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
#define all(v) v.begin(),v.end()
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


struct Edge {
    int to;
    int idx;
};

signed main() {
    fastio();
    int n,m;
    cin>>n>>m;
    vector<vector<Edge>>g(n);
    // g[u]=u->vにidxの辺
    rep (i,m) {
        int u,v;
        cin>>u>>v;
        g[u].push_back({v,i});
    }

    vector<bool>seen(n,0);
    vector<bool>finished(n,0);
    stack<int> hist;

    // s==-1: サイクル復元をしていない
    // s!=-1: 頂点sまでサイクル復元中
    int s=-1;
    auto dfs=[&](auto self, int v) -> bool {
        seen[v]=1;
        for(auto [nv,idx]:g[v]) {
            // 全ての子を探索済み
            if (finished[nv]) continue;

            // サイクル検出
            if (seen[nv] && !finished[nv]) {
                // サイクルの始点を記録
                s=nv;
                hist.push(idx);
                return 1;
            }

            // サイクル復元
            if (self(self,nv)) {
                if (s!=-1) {
                    hist.push(idx);
                    // 始点まで戻ったら復元終了
                    if (v==s) s=-1;
                }
                return 1;
            }
        }
        finished[v]=1;
        return 0;
    };

    // 適当な頂点からDFSしてサイクル検出
    rep(i,n) {
        if (seen[i]) continue;
        if (dfs(dfs,i)) break;
    }

    if (hist.size()==0) {
        print(-1);
        return 0;
    }

    print(hist.size());
    while (hist.size()) {
        print(hist.top());
        hist.pop();
    }
}