// https://atcoder.jp/contests/abc305/tasks/abc305_b

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int s[8]={0,3,4,8,9,14,23};
    char p,q;
    cin>>p>>q;
    if(p>q) swap(p,q);
    print(s[q-'A']-s[p-'A']);
}