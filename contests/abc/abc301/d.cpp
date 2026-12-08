// https://atcoder.jp/contests/abc301/tasks/abc301_d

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
    string s;
    ull n;
    cin>>s>>n;
    ull ans=0;
    bool ok=0;
    int m=s.size();
    rep(i,m) {
        if (s[i]=='1') {
            ans|=1ULL<<(m-i-1);
        }
    }
    if (ans<=n) ok=1;

    rep(i,m) {
        if (s[i]=='?') {
            if ((ans|1ULL<<(m-i-1))<=n) {
                ans|=1ULL<<(m-i-1);
            }
        }
    }

    if (ok) print(ans);
    else print(-1);
}