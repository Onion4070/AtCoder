// https://atcoder.jp/contests/abc306/tasks/abc306_d

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define endl "\n"
#define int ll
#define rep1(i,n) for (int i=1;i<=(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n;
    cin>>n;
    const int INF=1e18;
    vector<vector<int>> dp(n+1,vector<int>(2,-INF));
    dp[0][0]=0;

    // dp[i][0]=i個目までの料理を処理しておなかを壊していない状態であるときの最大値
    // dp[i][1]=i個目までの料理を処理しておなかを壊している状態であるときの最大値
    // dp[i][2]=死亡

    rep1(i,n) {
        int x,y;
        cin>>x>>y;
        if (x==0) {
            dp[i][0]=max({dp[i-1][0], dp[i-1][0]+y, dp[i-1][1]+y});
            dp[i][1]=dp[i-1][1];
        }
        else {
            dp[i][0]=dp[i-1][0];
            dp[i][1]=max({dp[i-1][0]+y, dp[i-1][1]});
        }
    }

    print(max(dp[n][0],dp[n][1]));
}