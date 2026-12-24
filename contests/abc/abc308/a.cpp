// https://atcoder.jp/contests/abc308/tasks/abc308_a

#include <bits/stdc++.h>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void yesno(bool b) { cout<<(b?"Yes":"No")<<endl; }
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}


bool ok(const vector<int>&s) {
    rep(i,s.size()) {
        if (i<s.size()-1) {
            if (s[i]>s[i+1]) return 0;
        }
        if (!(100<=s[i]&&s[i]<=675)) return 0;
        if (s[i]%25) return 0;
    }
    return 1;
}

signed main() {
    fastio();
    vector<int> s(8);
    cin>>s;
    yesno(ok(s));
}