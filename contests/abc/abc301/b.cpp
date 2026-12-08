//https://atcoder.jp/contests/abc301/tasks/abc301_b

#include <bits/stdc++.h>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
#define rep1(i,n) for (int i=1;i<=(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
template<typename T>
ostream &operator<<(ostream &os,const v<T> &v){for(size_t i=0;i<v.size();++i)os<<(i?" ":"")<<v[i];return os;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n;
    cin>>n;
    vector<int>a(n);
    vector<int>ans;
    cin>>a;
    rep(i,n) {
        ans.push_back(a[i]);
        if (i==n-1) break;
        int gap=abs(a[i]-a[i+1]);
        rep1(j,gap-1) {
            if (a[i]<a[i+1]) ans.push_back(a[i]+j);
            else ans.push_back(a[i]-j);
        }
    }
    print(ans);
}