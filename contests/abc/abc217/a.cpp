// https://atcoder.jp/contests/abc217/tasks/abc217_a

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void yesno(bool b) { cout<<(b?"Yes":"No")<<endl; }


signed main() {
    fastio();
    string s,t;
    cin>>s>>t;
    yesno(s<t);
}