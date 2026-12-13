// https://atcoder.jp/contests/abc488/tasks/abc488_c

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>inline bool chmin(T& a,const T& b){if(a>b){a=b;return 1;}return 0;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n;
    cin>>n;
    string s;
    cin>>s;

    // 1の個数
    int m=0;
    rep(i,n) {
        if (s[i]=='1') m++;
    }

    // 幅mの0の個数
    int cnt=0;
    rep(i,m) {
        if (s[i]=='0') cnt++;
    }

    int ans=cnt;

    for (int i=m;i<n;i++) {
        if (s[i]=='0')   cnt++;
        if (s[i-m]=='0') cnt--;
        chmin(ans,cnt);
    }

    print(ans);
}