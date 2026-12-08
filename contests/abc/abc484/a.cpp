// https://atcoder.jp/contests/abc484/tasks/abc484_a

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }

signed main() {
    fastio();
    int b,r;
    cin>>b>>r;
    cout<<(30-b)*(30-r)<<endl;
}