// https://atcoder.jp/contests/abc303/tasks/abc303_c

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
    int n,m,h,k;
    cin>>n>>m>>h>>k;
    string s;
    cin>>s;
    set<pair<int,int>> st;
    rep(i,m) {
        int x,y;
        cin>>x>>y;
        st.insert({x,y});
    }

    int x=0,y=0;
    rep(i,n) {
        if (s[i]=='R') x++;
        if (s[i]=='L') x--;
        if (s[i]=='U') y++;
        if (s[i]=='D') y--;
        h--;

        if (h<0) {
            yesno(0);
            return 0;
        }

        if (st.count({x,y})&&h<k) {
            st.erase({x,y});
            h=k;
        }
    }
    yesno(1);
}