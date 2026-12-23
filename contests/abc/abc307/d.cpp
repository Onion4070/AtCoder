// https://atcoder.jp/contests/abc307/tasks/abc307_d

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }


signed main() {
    fastio();
    int n;
    cin>>n;
    string s;
    cin>>s;
    // ()の開始位置/終了位置
    // [start,end)
    vector<pair<int,int>>range;
    // '('の位置
    stack<int> st;
    rep(i,n) {
        if (s[i]=='(') st.push(i);
        if (s[i]==')' && st.size()) {
            range.push_back({st.top(),i+1});
            st.pop();
        }
    }
    vector<int>ignore(n+1,0);
    rep(i,range.size()) {
        const auto&[start,end]=range[i];
        ignore[start]++;
        ignore[end]--;
    }
    rep(i,n) {
        ignore[i+1]+=ignore[i];
    }
    rep(i,n) {
        if (ignore[i]) continue;
        cout<<s[i];
    }
    cout<<endl;
}