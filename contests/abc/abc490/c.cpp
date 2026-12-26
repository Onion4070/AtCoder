// https://atcoder.jp/contests/abc490/tasks/abc490_c

#include <bits/stdc++.h>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>
T max(const v<T>& v){return *max_element(all(v));}
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int w;
    cin>>w;
    vector<string> s(2);
    cin>>s;

    const int INF=1e9;
    // 0  1  2
    // .  #  .
    // .  .  #

    // dpの3状態をこれで定義
    vector<vector<int>> dp(w+1,vector<int>(3,-INF));
    dp[0][0]=0;
    rep(i,w) {
        // 置かない
        dp[i+1][0]=max(dp[i]);

        // 上に置く
        if (s[0][i]=='.') {
            dp[i+1][1]=max(dp[i][0],dp[i][2])+1;
        }

        // 下に置く
        if (s[1][i]=='.') {
            dp[i+1][2]=max(dp[i][0],dp[i][1])+1;
        }
    }
    print(max(dp[w]));
}