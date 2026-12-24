// https://atcoder.jp/contests/abc308/tasks/abc308_e

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define int ll
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


// 頭を使わずDPで解く
//    4  8=2^3
// dp[j][s]: その状態になる選び方の個数

// jの状態について
// 0->1->2->3
//  M  E  X  を読んだ状態として解釈

// sの状態について
// 選んだ集合を保持していればmexを計算可能
// 0 1 1 <- 0と1を保持している


// kを2進数表記して，右から見て初めて0がある場所を探すと考える
//       idx:[2][1][0]
// k=3->0,1-> 0  1  1
int mex(int k) {
    int res=0;
    while (k>>res&1) res++;
    return res;
}

signed main() {
    fastio();
    int n;
    cin>>n;
    vector<int> a(n);
    cin>>a;
    string s;
    cin>>s;

    vector dp(4,vector<int>(8,0));
    dp[0][0]=1;
    string T="MEX";

    rep(i,n) {
        rep(j,3) {
            if (s[i]==T[j]) {
                rep(k,8) {
                    dp[j+1][k|1<<a[i]]+=dp[j][k];
                }
            }
        }
    }

    // こういう書き方でも 
    // rep(k,8) {
    //     if (s[i]=='M') {
    //         dp[1][k|(1<<a[i])] += dp[0][k];
    //     }
    //     if (s[i]=='E') {
    //         dp[2][k|(1<<a[i])] += dp[1][k];
    //     }
    //     if (s[i]=='X') {
    //         dp[3][k|(1<<a[i])] += dp[2][k];
    //     }
    // }

    int ans=0;
    rep(k,8) {
        ans+=dp[3][k]*mex(k);
    }

    print(ans);
}