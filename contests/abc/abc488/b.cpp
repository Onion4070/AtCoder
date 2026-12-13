// https://atcoder.jp/contests/abc488/tasks/abc488_b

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
    string s;
    cin>>s;
    int cnt[256]={};
    rep(i,s.size()) cnt[s[i]]++;
    string t;
    rep(i,256) {
        if(cnt[i]) t+=(char)i;
    }
    print(t);
}