// https://atcoder.jp/contests/abc301/tasks/abc301_a

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>inline bool chmax(T& a,const T& b){if(a<b){a=b;return 1;}return 0;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n;
    string s;
    char ans;
    cin>>n>>s;
    int twin,awin;
    twin=awin=0;
    int mx=-1;
    rep(i,n) {
        if (s[i]=='T') twin++;
        if (s[i]=='A') awin++;
        if (chmax(mx,twin)) ans='T';
        if (chmax(mx,awin)) ans='A';
    }
    print(ans);
}