// https://atcoder.jp/contests/abc302/tasks/abc302_d

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define int ll
#define rep(i,n) for (int i=0;i<(int)(n);++i)
#define all(v) v.begin(),v.end()
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>inline bool chmax(T& a,const T& b){if(a<b){a=b;return 1;}return 0;}
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n,m,d;
    cin>>n>>m>>d;
    vector<int>a(n),b(m);
    cin>>a>>b;
    sort(all(a));
    sort(all(b));

    int r=0;
    int ans=-1;
    rep(l,n) {
        while (r<m-1 && b[r+1]-a[l]<=d) r++;
        if (abs(a[l]-b[r])<=d) chmax(ans,a[l]+b[r]);
    }
    print(ans);
}