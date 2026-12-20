// https://atcoder.jp/contests/abc305/tasks/abc305_e

#include <bits/stdc++.h>
using namespace std;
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


signed main() {
    fastio();
    int n,m,k;
    cin>>n>>m>>k;
    vector<vector<int>>g(n);
    rep(i,m) {
        int a,b;
        cin>>a>>b;
        a--,b--;
        g[a].push_back(b);
        g[b].push_back(a);
    }

    // 体力,頂点
    vector<pair<int,int>> p(k);
    rep(i,k) {
        auto&[hp,v]=p[i];
        cin>>v>>hp;
        v--;
    }
    sort(all(p));

    // 頂点vに到達した警備員の最大残り体力
    vector<int> hp(n,-1);

    using P=pair<int,int>;
    priority_queue<P,vector<P>> pq;
    rep(i,k) {
        pq.push(p[i]);
    }

    while (pq.size()) {
        auto[h,v]=pq.top();
        pq.pop();

        if (h<=hp[v]) continue;
        hp[v]=h;
        for (auto nv:g[v]) {
            if (h==0) continue;
            pq.push({h-1,nv});
        }
    }

    vector<int>ans;
    rep(i,n) {
        if (hp[i]>=0) ans.push_back(i+1);
    }
    print(ans.size());
    print(ans);
}