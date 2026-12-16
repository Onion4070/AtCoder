// https://judge.yosupo.jp/problem/staticrmq

#include <bits/stdc++.h>
#include <atcoder/segtree>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


int op(int a,int b) {
    return min(a,b);
}

int e() {
    return (int)1e9+100;
}

signed main() {
    fastio();
    int n,q;
    cin>>n>>q;
    vector<int>a(n);
    cin>>a;
    atcoder::segtree<int,op,e> seg(a);

    while (q--) {
        // l,rは0-indexed
        int l,r;
        cin>>l>>r;
        // 半開区間[l,r)にopを適用した結果
        print(seg.prod(l,r));
    }
}