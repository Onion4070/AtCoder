// https://judge.yosupo.jp/problem/many_aplusb

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define endl "\n"
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int t;
    cin>>t;
    while (t--) {
        ll a,b;
        cin>>a>>b;
        print(a+b);
    }
}