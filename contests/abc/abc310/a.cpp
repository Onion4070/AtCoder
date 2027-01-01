// https://atcoder.jp/contests/abc310/tasks/abc310_a

#include <bits/stdc++.h>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define rep(i,n) for(int i=0;i<(int)(n);++i)
void fastio() {  ios::sync_with_stdio(false);cin.tie(nullptr); }
template<typename T>
T min(const v<T>& v){return *min_element(all(v));}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n,p,q;
    cin>>n>>p>>q;
    vector<int>d(n);
    rep(i,n)cin>>d[i];
    print(min(p,min(d)+q));
}