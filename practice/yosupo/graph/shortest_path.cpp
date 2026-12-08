// https://judge.yosupo.jp/problem/shortest_path

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define endl "\n"
#define int ll
#define rep(i,n) for (int i=0;i<(int)(n);++i)
#define all(v) v.begin(),v.end()
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>inline bool chmin(T& a,const T& b){if(a>b){a=b;return 1;}return 0;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


struct Edge {
    int to;
    int cost;
};

signed main() {
    fastio();
    // s,tは0-indexed
    int n,m,s,t;
    cin>>n>>m>>s>>t;
    vector<vector<Edge>> g(n);
    rep(i,m) {
        // a->bへcの重みの辺
        // a,bは0-indexed
        int a,b,c;
        cin>>a>>b>>c;
        g[a].push_back({b,c});
    }

    // priority_queueはデフォルトで降順に取り出す
    // 昇順に取り出したいならgreater<T>を使う
    // priority_queue<T, vector<T>, greater<T>> pq;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;

    // {距離，現在の頂点}
    // pairの比較は前の要素でするので必ず距離を前に
    pq.push({0,s});
    // sからvまでのコスト dist[v]
    vector<int> dist(n,1e18);
    dist[s]=0;

    // 直前の頂点
    vector<int> prev(n,-1);
    bool ok=0;

    // ダイクストラ法
    while (pq.size()) {
        auto[d,v]=pq.top();
        pq.pop();
        if (v==t) {
            ok=1;
            break;
        }

        // 最短距離でなければスキップ
        // pq.pop()するまでにさらに短い経路が発見される可能性がある
        // if (dist[v]!=d)でも等価
        if (dist[v]<d) continue;

        for (auto[nv,c]:g[v]) {
            // ifで判定するなら必ず<=にする
            // 重み0のループがあると抜け出せなくなるため
            // if (dist[nv]<=d+c) continue;
            // dist[nv]=d+c
            if (chmin(dist[nv],d+c)) {
                prev[nv]=v;
                pq.push({d+c,nv});
            }
        }
    }

    if (!ok) {
        print(-1);
        return 0;
    }

    int x=dist[t];
    int y=0;
    int v=t;
    vector<int> hist;
    while (v!=-1) {
        y++;
        hist.push_back(v);
        v=prev[v];
    }
    // 辺数は頂点数-1
    y--;
    reverse(all(hist));
    print(x,y);
    rep(i,hist.size()-1) {
        print(hist[i],hist[i+1]);
    }
}