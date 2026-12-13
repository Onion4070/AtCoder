// https://atcoder.jp/contests/abc488/tasks/abc488_d

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
#define rep1(i,n) for (int i=1;i<=(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}

// ダブリング O(N logK)
// グラフとして捉えると，与えられるのはFunctional Graph
// いずれどこかのサイクルに入る
// 移動先の候補は高々N通りなのでN<kとなるような十分大きなkを選び移動すればOK
// 1度同じ部屋になった人と，以降常に同じ部屋にいる

signed main() {
    fastio();
    int n;
    cin>>n;
    vector<int>p(n);
    cin>>p;
    rep(i,n) p[i]--;

    // dp[i][j] 頂点jから2^i回移動して到達する頂点番号
    vector<vector<int>> dp(80, vector<int>(n,-1));
    rep(j,n) {
        dp[0][j]=p[j];
    }

    // 2^64回移動
    rep1(i,64) {
        rep(j,n) {
            dp[i][j]=dp[i-1][dp[i-1][j]];
        }
    }

    vector<vector<int>>c(n);    // 各部屋
    rep(j,n) {
        c[dp[18][j]].push_back(j);
    }

    // 組み合わせ(mC2)
    // #define int long long使わないときはオーバフローに注意
    ll ans=0;
    rep(i,n) {
        ll m=c[i].size();
        ans+=m*(m-1)/2;
    }
    print(ans);
}