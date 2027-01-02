// https://atcoder.jp/contests/abc491/tasks/abc491_c

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define endl "\n"
#define int ll
#define rep(i,n) for (int i=0;i<(int)(n);++i)
#define all(v) v.begin(),v.end()
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void yesno(bool b) { cout<<(b?"Yes":"No")<<endl; }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    string s;
    int b;
    cin>>s>>b;
    int cnt[256]={};
    for (char c:s) cnt[c]++;

    sort(all(s));
    vector<int>ans;
    do {
        if (s[0]=='0') continue;
        int n=stoll(s);
        string sb;
        while(n) {
            sb.push_back('0'+n%b);
            n/=b;
        }
        reverse(all(sb));

        int cntb[256]={};
        for (char c:sb) cntb[c]++;
        bool ok=1;
        rep(i,256) if (cnt[i]!=cntb[i]) ok=0;
        if (ok) ans.push_back(stoll(s));

    } while (next_permutation(all(s)));
    sort(all(ans));
    rep(i,ans.size()) print(ans[i]);
}