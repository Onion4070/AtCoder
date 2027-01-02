// https://atcoder.jp/contests/abc217/tasks/abc217_d

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int l,q;
    cin>>l>>q;
    set<int>st;
    st.insert(0);
    st.insert(l);
    while (q--) {
        int c,x;
        cin>>c>>x;
        if (c==1) st.insert(x);
        else {
            auto it=st.lower_bound(x);
            print(*it-*(prev(it)));
        }
    }
}