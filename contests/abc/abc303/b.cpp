// https://atcoder.jp/contests/abc303/tasks/abc303_b

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n,m;
    cin>>n>>m;
    vector<vector<int>> a(m,vector<int>(n,0));
    rep(i,m) rep(j,n) cin>>a[i][j];
    set<pair<int,int>> st;
    for (int i=1;i<n;i++) {
        for (int j=i+1;j<=n;j++) {
            st.insert({i,j});
        }
    }

    rep(i,m) {
        rep(j,n-1) {
            int x=min(a[i][j],a[i][j+1]);
            int y=max(a[i][j],a[i][j+1]);
            st.erase({x,y});
        }
    }
    print(st.size());
}