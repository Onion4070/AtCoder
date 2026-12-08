// https://atcoder.jp/contests/abc486/tasks/abc486_b

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define endl "\n"
#define rep(i,n) for (ll i=0; i<(ll)(n); ++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename T>
void print(const set<T>s) {for(const auto&val:s) cout<<val<<' ';cout<<endl;}

signed main() {
    fastio();
    int n,m;
    cin>>n>>m;
    set<int>st;
    rep(i,n) {
        int a;
        cin>>a;
        st.insert(a);
    }
    rep(i,m) {
        int x,y;
        cin>>x>>y;
        st.erase(x);
        st.insert(y);
    }
    print(st);
}