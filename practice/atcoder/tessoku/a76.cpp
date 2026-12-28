// https://atcoder.jp/contests/tessoku-book/tasks/tessoku_book_bx

#include <bits/stdc++.h>
#include<atcoder/lazysegtree>
#include<atcoder/modint>
using namespace std;
#define endl "\n"
#define rep(i,n) for(int i=0;i<(int)(n);++i)
#define rep1(i,n) for(int i=1;i<=(int)(n);++i)
#define all(v) v.begin(),v.end()
void fastio() { ios::sync_with_stdio(false);cin.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}

using mint=atcoder::modint1000000007;

mint op(mint a,mint b) {
    return min(a.val(),b.val());
}

mint e() {
    return (int)1e9+7;
}

mint mapping(mint f,mint a) {
    return a+f;
}

mint composition(mint f,mint g) {
    return f+g;
}

mint id() {
    return 0;
}

signed main() {
    fastio();
    int n,w,L,R;
    cin>>n>>w>>L>>R;
    // 累積和(0,Wも追加)
    vector<int>x(n+2);
    x[0]=0;
    x.back()=w;
    rep1(i,n)cin>>x[i];

    vector<mint>init(n+2,0);
    init[0]=1;
    atcoder::lazy_segtree<mint,op,e,mint,mapping,composition,id> seg(init);

    rep(i,n+1) {
        int l,r;
        auto itl=lower_bound(all(x),x[i]+L);
        auto itr=upper_bound(all(x),x[i]+R);
        if (itl==x.end()) l=n+2;
        else l=itl-x.begin();
        if (itr==x.end()) r=n+2;
        else r=itr-x.begin();
        int way=seg.get(i).val();
        seg.apply(l,r,way);
    }
    print(seg.get(n+1).val());
}