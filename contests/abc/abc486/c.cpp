// https://atcoder.jp/contests/abc486/tasks/abc486_c

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define endl "\n"
#define rep(i,n) for (ll i=0; i<(ll)(n); ++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}

signed main() {
    fastio();
    int n,k;
    cin>>n>>k;
    string s;
    cin>>s;
    string t(n,'.');
    int ans=0;
    rep(i,n) {
        if (s[i]!=t[i]) {
            ans++;
            for (int j=i;j<n;j+=k) {
                if (s[j]=='.') break;
                t[j]='o';
            }
        }
    }
    print(ans);
}