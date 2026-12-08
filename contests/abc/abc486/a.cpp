// https://atcoder.jp/contests/abc486/tasks/abc486_a

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define rep(i,n) for (ll i=0; i<(ll)(n); ++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }

signed main() {
    fastio();
    int n;
    cin>>n;
    string s;
    cin>>s;
    rep(i,n) {
        if (s[i]=='A') cout<<"Alpha";
        if (s[i]=='B') cout<<"Bravo";
        if (s[i]=='C') cout<<"Charlie";
        cout<<" \n"[i==n-1];
    }
}