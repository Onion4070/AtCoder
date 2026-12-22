// https://atcoder.jp/contests/abc306/tasks/abc306_c

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
#define all(v) v.begin(),v.end()
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n;
    cin>>n;
    vector<int>cnt(n+1,0);
    // {f(i),i}
    vector<pair<int,int>> ans;
    rep(i,3*n) {
        int a;
        cin>>a;
        cnt[a]++;
        if (cnt[a]==2) ans.push_back({i,a});
    }

    sort(all(ans));
    rep(i,n) {
        cout<<ans[i].second<<" ";
    }
    cout<<endl;
}