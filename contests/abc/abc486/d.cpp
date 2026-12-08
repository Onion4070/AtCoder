// https://atcoder.jp/contests/abc486/tasks/abc486_d

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define endl "\n"
#define int ll
#define rep(i,n) for (ll i=0; i<(ll)(n); ++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>inline bool chmin(T& a,const T& b){if(a>b){a=b;return 1;}return 0;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}

signed main() {
    fastio();
    int n;
    cin>>n;
    vector<int>l(n),p(n);
    rep(i,n) cin>>l[i]>>p[i];

    //dp[i] レベルiに到達するための最小体力
    vector<int>dp(n+1,1e18);
    dp[1]=0;
    rep(i,n-1) {
        for (int j=i+1;j>=1;--j) {
            if (j>=l[i]) {
                dp[j+1]=min(dp[j+1],dp[j]+p[i]);
            }
        }
    }
    
    if (l[n-1]<=n && dp[l[n-1]]!=1e18) print(dp[l[n-1]]+p[n-1]);
    else print(-1);
}