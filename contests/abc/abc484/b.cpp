// https://atcoder.jp/contests/abc484/tasks/abc484_b

#include<bits/stdc++.h>
using namespace std;
#define rep(i,n) for(int i=0;i<(n);++i)
#define all(v) v.begin(),v.end()
#define endl "\n"

int main() {
    int k;
    cin>>k;
    vector<int> a(k);
    rep(i,k) cin>>a[i];
    auto [mi,mx]=minmax_element(all(a));
    int ans=-1;
    if (*mx==9) ans=*mi;
    cout<<ans<<endl;
}
