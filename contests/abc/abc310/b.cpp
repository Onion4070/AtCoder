// https://atcoder.jp/contests/abc310/tasks/abc310_b

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void yesno(bool b) { cout<<(b?"Yes":"No")<<endl; }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n,m;
    cin>>n>>m;
    vector<int>p(n),c(n);
    vector<set<int>>f(n);
    rep(i,n) {
        cin>>p[i]>>c[i];
        rep(_,c[i]) {
            int fi;
            cin>>fi;
            f[i].insert(fi);
        }
    }

    for (int i=0;i<n;i++) {
        for (int j=0;j<n;j++) {
            if (i==j) continue;
            if (p[i]<p[j]) continue;
            bool ok=1;
            for (auto val:f[i]) {
                if (!f[j].count(val)) ok=0;
            }
            if (!ok) continue;
            if (p[i]>p[j]||c[j]>c[i]) {
                yesno(1);
                return 0;
            }
        }
    }
    yesno(0);
}