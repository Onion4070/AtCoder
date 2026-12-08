// https://atcoder.jp/contests/abc487/tasks/abc487_d

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define rep(i,n) for (int i=0; i<(int)(n); ++i)
#define all(v) v.begin(),v.end()
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename F,typename S>
istream &operator>>(istream &is,pair<F,S> &p){is>>p.first>>p.second;return is;}
template<typename F,typename S>
ostream &operator<<(ostream &os,const pair<F,S> &p){os<<p.first<<' '<<p.second;return os;}

void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n,m;
    cin>>n>>m;
    vector<pair<int,int>>s(n);
    vector<pair<int,int>>t(m);
    rep(i,n) cin>>s[i];
    rep(i,m) cin>>t[i];

    sort(all(s));
    sort(all(t));
    
    // 達成不可
    if (2*n<m || m<n) {
        print(-1);
        return 0;
    }

    pair<int,int> diff1={
        t.front().first-s.front().first,
        t.front().second-s.front().second
    };

    pair<int,int> diff2={
        t.back().first-s.back().first,
        t.back().second-s.back().second
    };

    set<pair<int,int>> st;
    set<pair<int,int>> ts(all(t));

    // 1回目のスタンプ
    for (auto [x,y]:s) {
        st.insert({
            x+diff1.first,
            y+diff1.second
        });
    }

    // 1回で達成可能
    if (st==ts) {
        print(1);
        print(diff1);
        return 0;
    }

    // 2回目のスタンプ
    for (auto [x,y]:s) {
        st.insert({
            x+diff2.first,
            y+diff2.second
        });
    }

    // 2回で達成可能
    if (st==ts) {
        print(2);
        print(diff1);
        print(diff2);
    }
    else {
        print(-1);
    }
}