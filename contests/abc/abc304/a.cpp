// https://atcoder.jp/contests/abc304/tasks/abc304_a

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>inline bool chmin(T& a,const T& b){if(a>b){a=b;return 1;}return 0;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n;
    cin>>n;
    vector<string> s(2*n);
    vector<int> a(n);

    int offset=-1;
    int mi=1e9;
    rep(i,n) {
        cin>>s[i]>>a[i];
        s[n+i]=s[i];
        if (chmin(mi,a[i])) offset=i;
    }
    rep(i,n) {
        print(s[offset+i]);
    }
}