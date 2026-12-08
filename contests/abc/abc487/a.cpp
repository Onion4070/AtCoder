// https://atcoder.jp/contests/abc487/tasks/abc487_a

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int a,b;
    cin>>a>>b;
    b*=100;
    a*=254;
    print(a>b?"A":"B");
}