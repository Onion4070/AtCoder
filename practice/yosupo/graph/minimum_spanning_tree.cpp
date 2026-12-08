// https://judge.yosupo.jp/problem/minimum_spanning_tree

#include <bits/stdc++.h>
#include <atcoder/dsu>
using namespace std;
using ll=long long;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
#define all(v) v.begin(),v.end()
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>
ostream &operator<<(ostream &os,const v<T> &v){for(size_t i=0;i<v.size();++i)os<<(i?" ":"")<<v[i];return os;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


struct Edge {
    int idx;
    int from;
    int to;
    int cost;
};

bool cmp(Edge p, Edge q) {
    if (p.cost != q.cost) return p.cost < q.cost;
    return p.idx < q.idx;
}

signed main() {
    fastio();
    int n,m;
    cin>>n>>m;
    vector<Edge> e(m);
    rep(i,m) {
        auto&[idx, from, to, cost]=e[i];
        idx=i;
        cin>>from>>to>>cost;
    }
    // 辺の重みでソート
    sort(all(e), cmp);
    atcoder::dsu uf(n);
    // 最小スパニング木の重みの総和
    ll x=0;
    // 使った辺
    vector<int>ans;

    for(const auto&[idx,from,to,cost]:e) {
        // サイクルを発生させるのはNG
        if (uf.same(from,to)) continue;
        uf.merge(from,to);
        x+=cost;
        ans.push_back(idx);
    }
    print(x);
    print(ans);
}