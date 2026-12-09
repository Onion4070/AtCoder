// https://atcoder.jp/contests/abc302/tasks/abc302_c

#include <bits/stdc++.h>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
#define all(v) v.begin(),v.end()
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void yesno(bool b) { cout<<(b?"Yes":"No")<<endl; }
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}


int hd(string s, string t) {
    if (s.size()!=t.size()) return 1e9;
    int res=0;
    rep(i, s.size()) {
        if (s[i]!=t[i]) res++;
    }
    return res;
}

signed main() {
    fastio();
    int n,m;
    cin>>n>>m;
    vector<string>s(n);
    cin>>s;
    sort(all(s));

    do {
        bool ok=1;
        rep(i,n-1) {
            int d=hd(s[i],s[i+1]);
            if (d!=1) ok=0;
        }
        if (ok) {
            yesno(1);
            return 0;
        }
    } while (next_permutation(all(s)));
    yesno(0);
}