// https://atcoder.jp/contests/abc308/tasks/abc308_b

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define int ll
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n,m;
    cin>>n>>m;
    vector<string> c(n);
    vector<string> d(m);
    vector<int> p(m+1);
    cin>>c>>d>>p;
    map<string,int>mp;
    rep(i,m) {
        mp[d[i]]=p[i+1];
    }

    int ans=0;
    rep(i,n) {
        if (mp.contains(c[i])) ans+=mp[c[i]];
        else ans+=p[0];
    }
    print(ans);
}