// https://atcoder.jp/contests/abc303/tasks/abc303_d

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define endl "\n"
#define int ll
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>inline bool chmin(T& a,const T& b){if(a>b){a=b;return 1;}return 0;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int x,y,z;
    cin>>x>>y>>z;

    // a       : X[ms]
    // Shift+a : Y[ms]
    // Caps    : Z[ms]
    string s;
    cin>>s;
    int n=s.size();
    const int INF=1e18;
    // dp[i][0] ... 文字S_1..S_iを打ち終えてCapsLockをOFFにするまでの最小コスト (i==0:文字を打ってない)
    // dp[i][1] ... 文字S_1..S_iを打ち終えてCapsLockをONにするまでの最小コスト
    vector<vector<int>> dp(n+1,vector(2,INF));
    dp[0][0]=0;
    dp[0][1]=z;

    //          +P
    // dp[i][0] --> dp[i+1][0]
    // +Z | ^
    //    v |   +Q
    // dp[i][1] --> dp[i+1][1]

    // P = X (if s[i]=='a'), Q = Y (if s[i]=='a')
    // P = Y (if s[i]=='A'), Q = X (if s[i]=='A')

    rep(i,n) {
        chmin(dp[i][0],dp[i][1]+z);
        chmin(dp[i][1],dp[i][0]+z);

        if (s[i]=='a') {
            chmin(dp[i+1][0],dp[i][0]+x);
            chmin(dp[i+1][1],dp[i][1]+y);
        }
        else {
            chmin(dp[i+1][0],dp[i][0]+y);
            chmin(dp[i+1][1],dp[i][1]+x);
        }
    }

    print(min(dp[n][0],dp[n][1]));
}