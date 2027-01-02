// https://atcoder.jp/contests/abc491/tasks/abc491_b

#include <bits/stdc++.h>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
#define rrep1(i,n) for (int i=(int)(n);i>0;--i)
#define all(v) v.begin(),v.end()
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n;
    cin>>n;
    vector<int>cnt(101,0);
    vector<int>a(n);
    cin>>a;
    rep(i,n)cnt[a[i]]++;
    rrep1(i,100) {
        if (cnt[i]==1) {
            int idx=find(all(a),i)-a.begin();
            print(idx+1);
            return 0;
        }
    }
    print(-1);
}