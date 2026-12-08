// https://atcoder.jp/contests/abc300/tasks/abc300_a

#include <bits/stdc++.h>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define rep(i,n) for (int i=0; i<(int)(n); ++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}


signed main() {
    fastio();
    int n,a,b;
    cin>>n>>a>>b;
    vector<int>c(n);
    cin>>c;
    rep(i,n) {
        if(a+b==c[i]) print(++i);
    }
}