// https://atcoder.jp/contests/abc310/tasks/abc310_e

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define endl "\n"
#define int ll
#define rep(i,n) for (int i=0;i<(int)(n);++i)
#define rep1(i,n) for (int i=1;i<=(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n;
    cin>>n;
    string s;
    cin>>s;
    const int INF=1e9;
    
    // dp[i][1]...右端がiで，演算結果が1であるものの個数
    // 右端がi...s[i]単体 or 右端がs[i-1] NAND s[i]
    vector<vector<int>>dp(n,vector<int>(2,-INF));
    dp[0][0]=s[0]=='0';
    dp[0][1]=s[0]=='1';

    // s[i]=='0'     new         s[i]=='1'
    //                |
    //                v
    // dp[i][0] \  dp[i+1][0]    dp[i][0] \  / dp[i+1][0]
    //           \                         \/           
    // dp[i][1] -- dp[i+1][1]    dp[i][1]  /\  dp[i+1][1]
    //                                             ^
    //                                            new

    rep1(i,n-1) {
        if (s[i]=='0') {
            dp[i][0]=0;
            dp[i][1]=dp[i-1][0]+dp[i-1][1];
        }
        else {
            dp[i][0]=dp[i-1][1];
            dp[i][1]=dp[i-1][0];
        }
        dp[i][s[i]-'0']++;
    }

    int ans=0;
    rep(i,n) ans+=dp[i][1];
    print(ans);
}