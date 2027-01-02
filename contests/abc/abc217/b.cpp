// https://atcoder.jp/contests/abc217/tasks/abc217_b

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    set<string>st;
    st.insert("ABC");
    st.insert("ARC");
    st.insert("AGC");
    st.insert("AHC");

    rep(i,3) {
        string s;
        cin>>s;
        st.erase(s);
    }
    print(*st.begin());
}