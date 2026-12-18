// https://atcoder.jp/contests/abc304/tasks/abc304_b

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n;
    cin>>n;
    int ign=log10(n)-2;
    if (n==0||ign<=0) print(n);
    else {
        string s=to_string(n);
        rep(i,s.size()-ign) cout<<s[i];
        rep(i,ign) cout<<'0';
        cout<<endl;
    }
}