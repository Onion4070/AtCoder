// https://atcoder.jp/contests/abc304/tasks/abc304_e

#include <bits/stdc++.h>
#include <atcoder/dsu>
using namespace std;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void yesno(bool b) { cout<<(b?"Yes":"No")<<endl; }


signed main() {
    fastio();
    int n,m;
    cin>>n>>m;
    atcoder::dsu dsu(n);

    rep(i,m) {
        int u,v;
        cin>>u>>v;
        u--,v--;
        dsu.merge(u,v);
    }

    int k;
    cin>>k;
    vector<int> x(k),y(k);

    bool ok=1;
    // NG操作のペア
    set<pair<int,int>> ng;
    rep(i,k) {
        cin>>x[i]>>y[i];
        x[i]--,y[i]--;

        // 元のグラフが良いグラフでない->追加後も良いグラフでない
        if (dsu.same(x[i],y[i])) ok=0;

        // x[i]->y[i]の橋渡しは禁止
        // 逆辺を張るか，昇順にしておく
        int l1=min({dsu.leader(x[i]),dsu.leader(y[i])});
        int l2=max({dsu.leader(x[i]),dsu.leader(y[i])});
        ng.insert({l1,l2});
    }

    int Q;
    cin>>Q;

    rep (i,Q) {
        int p,q;
        cin>>p>>q;
        p--,q--;

        // 元のグラフが良いグラフでない
        if (!ok) {
            yesno(0);
            continue;
        }

        // そのような操作があってはいけないので論理反転
        int l1=min({dsu.leader(p),dsu.leader(q)});
        int l2=max({dsu.leader(p),dsu.leader(q)});
        yesno(!ng.count({l1,l2}));
    }
}