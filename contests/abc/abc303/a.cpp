// https://atcoder.jp/contests/abc303/tasks/abc303_a

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void yesno(bool b) { cout<<(b?"Yes":"No")<<endl; }


bool similar(char x, char y) {
    if (x==y) return 1;
    if ((x=='1'&&y=='l') || (x=='l'&&y=='1')) return 1;
    if ((x=='0'&&y=='o') || (x=='o'&&y=='0')) return 1;
    return 0;
}

signed main() {
    fastio();
    int n;
    string s,t;
    cin>>n>>s>>t;
    bool ok=1;
    rep(i,n) {
        if (!similar(s[i],t[i])) ok=0;
    }
    yesno(ok);
}