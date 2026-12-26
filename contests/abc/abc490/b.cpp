// https://atcoder.jp/contests/abc490/tasks/abc490_b

#include <bits/stdc++.h>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>inline bool chmax(T& a,const T& b){if(a<b){a=b;return 1;}return 0;}
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


void shift(vector<int>&v) {
    int tmp=v[0];
    rep(i,v.size()-1) v[i]=v[i+1];
    v.back()=tmp;
}

signed main() {
    fastio();
    int n;
    cin>>n;
    vector<int>a(n),b(n);
    cin>>a>>b;
    int ans=0;
    rep(i,n) {
        int match=0;
        rep(i,n) {
            if (a[i]==b[i]) match++;
        }
        chmax(ans,match);
        shift(b);
    }
    print(ans);
}