// https://atcoder.jp/contests/abc487/tasks/abc487_b

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    double a,b;
    cin>>a>>b;
    if(2*a<=b) {
        print(-1);
        return 0;
    }
    double satis=a;
    int ans=1;
    while (satis<b) {
        ans++;
        satis+=(double)a/2;
        a/=2;
    }
    print(ans);
}