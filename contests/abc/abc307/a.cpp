// https://atcoder.jp/contests/abc307/tasks/abc307_a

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
    vector<int>b(n,0);
    rep(i,7*n) {
        int ai;
        cin>>ai;
        b[i/7]+=ai;
    }
    print(b);
}