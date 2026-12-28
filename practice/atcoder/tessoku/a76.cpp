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

struct S {
    mint sum;
    int len;
};

S op(S a,S b) {
    return {
        a.sum+b.sum,
        a.len+b.len
    };
}

S e() {
    return {0,0};
}

S mapping(int f,S a) {
    return {
        a.sum+f*a.len,
        a.len
    };
}

int composition(int f,int g) {
    return f+g;
}

int id() {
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

    vector<S>init(n+2,{0,1});
    init[0].sum=1;
    atcoder::lazy_segtree<S,op,e,int,mapping,composition,id> seg(init);

    rep(i,n+1) {
        int l,r;
        auto itl=lower_bound(all(x),x[i]+L);
        auto itr=upper_bound(all(x),x[i]+R);
        if (itl==x.end()) l=n+2;
        else l=itl-x.begin();
        if (itr==x.end()) r=n+2;
        else r=itr-x.begin();
        int way=seg.get(i).sum.val();
        seg.apply(l,r,way);
    }
    print(seg.get(n+1).sum.val());
}