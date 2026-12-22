// https://atcoder.jp/contests/abc306/tasks/abc306_a

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }


signed main() {
    fastio();
    int n;
    string s;
    cin>>n>>s;
    rep(i,n) rep(j,2) cout<<s[i];
    cout<<endl;
}