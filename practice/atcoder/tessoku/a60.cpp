// https://atcoder.jp/contests/tessoku-book/tasks/tessoku_book_bh

#include <bits/stdc++.h>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define rrep(i,n) for (int i=(int)(n-1);i>=0;--i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
template<typename T>
ostream &operator<<(ostream &os,const v<T> &v){for(size_t i=0;i<v.size();++i)os<<(i?" ":"")<<v[i];return os;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


struct S {
    int idx;
    int val;
};

signed main() {
    fastio();
    int n;
    cin>>n;
    vector<int>a(n);
    cin>>a;
    
    vector<int>ans(n,-1);
    // idx,val
    stack<S>st;
    rrep(d,n) {
        while (st.size()&&st.top().val<a[d]) {
            ans[st.top().idx]=d+1;
            st.pop();
        }
        st.emplace(d,a[d]);
    }

    print(ans);
}