// https://atcoder.jp/contests/abc306/tasks/abc306_b

#include <bits/stdc++.h>
using namespace std;
using ull=unsigned long long;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    ull ans=0;
    rep(i,64) {
        ull a;
        cin>>a;
        ans+=a<<i;
    }
    print(ans);
}