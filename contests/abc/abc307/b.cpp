// https://atcoder.jp/contests/abc307/tasks/abc307_b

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


bool is_palindrome(const string& s) {
    int n=s.size();
    rep(i,n/2) {
        if (s[i]!=s[n-i-1]) return 0;
    }
    return 1;
}

signed main() {
    fastio();
    int n;
    cin>>n;
    vector<string>s(n);
    cin>>s;

    bool ans=0;
    for (int i=0;i<n;i++) {
        for (int j=i+1;j<n;j++) {
            ans|=is_palindrome(s[i]+s[j]);
            ans|=is_palindrome(s[j]+s[i]);
        }
    }
    yesno(ans);
}