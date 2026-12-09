// https://atcoder.jp/contests/abc302/tasks/abc302_e

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n,q;
    cin>>n>>q;
    vector<unordered_set<int>> g(n);
    int ans=n;
    while (q--) {
        int t;
        cin>>t;
        if (t==1) {
            int u,v;
            cin>>u>>v;
            u--,v--;
            if (g[u].empty()) ans--;
            if (g[v].empty()) ans--;
            g[u].insert(v);
            g[v].insert(u);
        }
        if (t==2) {
            int v;
            cin>>v;
            v--;
            if (!g[v].empty()) {
                for (const auto&u:g[v]) {
                    g[u].erase(v);
                    if (g[u].empty()) ans++;
                }
                g[v].clear();
                ans++;
            }
        }
        print(ans);
    }
}