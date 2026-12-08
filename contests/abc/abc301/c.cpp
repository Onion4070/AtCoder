// https://atcoder.jp/contests/abc301/tasks/abc301_c

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void yesno(bool b) { cout<<(b?"Yes":"No")<<endl; }


bool is_atcoder(int c) {
    char* ptn="atcoder";
    rep(i,7) {
        if (c+'a'==ptn[i]) return 1;
    }
    return 0;
}

signed main() {
    fastio();
    string s,t;
    cin>>s>>t;
    int cnt[32]={};
    int swild=0;
    int twild=0;
    rep(i,s.size()) {
        if (s[i]!='@') {
            cnt[s[i]-'a']++;
        }
        else swild++;
        if (t[i]!='@') {
            cnt[t[i]-'a']--;
        }
        else twild++;
    }

    // atcoder以外で文字数の不一致が起きたらアウト
    rep(i,32) {
        if (!is_atcoder(i)) {
            if (cnt[i]) {
                yesno(0);
                return 0;
            }
        }
        else {
            if (cnt[i]<0 && swild>=abs(cnt[i])) {
                swild-=abs(cnt[i]);
                cnt[i]=0;
            }
            if (cnt[i]>0 && twild>=cnt[i]) {
                twild-=cnt[i];
                cnt[i]=0;
            }
        }
    }

    bool ok=1;
    rep(i,32) {
        if (cnt[i]) {
            ok=0;
            break;
        }
    }
    yesno(ok && swild==twild);
}