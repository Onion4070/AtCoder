// https://atcoder.jp/contests/abc304/tasks/abc304_d

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define endl "\n"
#define int ll
#define rep(i,n) for (int i=0;i<(int)(n);++i)
#define rep1(i,n) for (int i=1;i<=(int)(n);++i)
#define all(v) v.begin(),v.end()
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>inline bool chmax(T& a,const T& b){if(a<b){a=b;return 1;}return 0;}
template<typename T>inline bool chmin(T& a,const T& b){if(a>b){a=b;return 1;}return 0;}
template<typename F,typename S>
istream &operator>>(istream &is,pair<F,S> &p){is>>p.first>>p.second;return is;}

void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int w,h;
    cin>>w>>h;
    int n;
    cin>>n;

    // ある特定の長方形領域->その中に含まれるイチゴの個数
    // どう特定の長方形領域を指定する？
    // 2つの直線x2を指定して長方形領域を指定する？
    // 初めて超えるidxだけ保存すればいい？
    map<pair<int,int>,int>mp;

    // イチゴの位置
    vector<pair<int,int>> pos(n);
    rep(i,n) cin>>pos[i];

    // 垂直
    int a;
    cin>>a;
    vector<int> vert(a+1);
    vert[0]=0;
    rep1(i,a) cin>>vert[i];

    // 水平
    int b;
    cin>>b;
    vector<int> hori(b+1);
    hori[0]=0;
    rep1(i,b) cin>>hori[i];

    int mi=1e9;
    int mx=-1;

    // イチゴから全探索
    rep(i,n) {
        const auto&[x,y]=pos[i];
        auto itx=lower_bound(all(vert),x);
        // int x1=itx-vert.begin()-1;
        int x2=itx-vert.begin();
        // print(x1,x2);
        auto ity=lower_bound(all(hori),y);
        // int y1=ity-hori.begin()-1;
        int y2=ity-hori.begin();
        // print(y1,y2);
        mp[{x2,y2}]++;
    }

    if (mp.size()<(a+1)*(b+1)) {
        mi=0;
        for (const auto& val:mp) {
            chmax(mx,val.second);
        }
    }
    else {
        for (const auto& val:mp) {
            chmin(mi,val.second);
            chmax(mx,val.second);
        }
    }
    print(mi,mx);
}