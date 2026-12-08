// https://atcoder.jp/contests/abc484/tasks/abc484_d

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define int ll
#define rep(i,n) for (ll i=0; i<(ll)(n); ++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}

signed main() {
    fastio();
    int n;
    cin>>n;
    vector<int>a(n);
    cin>>a;
    vector<int> cnt(n+1,0);
    int ans=1;
    rep(i,n) {
        if (i>0&&a[i]!=a[i-1]) {
            ans+=i-cnt[a[i]];
        }
        cnt[a[i]]++;
    }
    print(ans);
}