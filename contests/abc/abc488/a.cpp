// https://atcoder.jp/contests/abc488/tasks/abc488_a

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void yesno(bool b) { cout<<(b?"Yes":"No")<<endl; }


signed main() {
    fastio();
    string s,t,u;
    cin>>s>>t>>u;
    rep(i,2) {
        rep(j,2) {
            string a;
            a+=s[i];
            a+=t[j];
            if (u==a) {
                yesno(1);
                return 0;
            }
        }
    }
    yesno(0);
}