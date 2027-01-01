// https://atcoder.jp/contests/abc310/tasks/abc310_c

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define rep(i,n) for(int i=0;i<(int)(n);++i)
#define all(v) v.begin(),v.end()
void fastio() {  ios::sync_with_stdio(false);cin.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n;
    cin>>n;
    set<string>st;
    rep(i,n) {
        string s,rev;
        cin>>s;
        rev=s;
        reverse(all(rev));
        st.insert(min(s,rev));
    }
    print(st.size());
}