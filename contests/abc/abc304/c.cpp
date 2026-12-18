// https://atcoder.jp/contests/abc304/tasks/abc304_c

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void yesno(bool b) { cout<<(b?"Yes":"No")<<endl; }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


inline int sq(int x) { return x*x; }

signed main() {
    fastio();
    int n,d;
    cin>>n>>d;
    vector<pair<int,int>> p(n);
    rep(i,n) {
        auto&[x,y]=p[i];
        cin>>x>>y;
    }
    // i,j間の距離d^2
    vector<vector<int>> d2(n,vector<int>(n,0));

    rep(i,n) {
        const auto&[x1,y1]=p[i];
        rep(j,n) {
            const auto&[x2,y2]=p[j];
            d2[i][j]=sq(x1-x2)+sq(y1-y2);
        }
    }

    queue<int>q;
    q.push(0);
    vector<bool>done(n,0);
    done[0]=1;
    while (q.size()) {
        int v=q.front();
        q.pop();
        rep(i,n) {
            if (d2[v][i]<=sq(d) && !done[i]) {
                q.push(i);
                done[i]=1;
            }
        }
    }
    rep(i,n) {
        yesno(done[i]);
    }
}