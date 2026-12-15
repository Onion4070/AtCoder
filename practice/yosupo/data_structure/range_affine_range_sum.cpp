// https://judge.yosupo.jp/problem/range_affine_range_sum

#include <bits/stdc++.h>
#include <atcoder/modint>
#include <atcoder/lazysegtree>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}
using modint = atcoder::modint998244353;


// 区間和に対する更新処理
// \sum_{i=l}^{r-1} (b*a_i+c)

// =b*\sum_{i=l}^{r-1} a_i
//   +\sum_{i=l}^{r-1} c

// =b*\sum_{i=l}^{r-1} a_i
// +c(r-l)

// 通常の2要素間の演算opはa+bでok
// \sum_{i=l}^{r-1} a_iは保持できる
// ノードが保持すべきデータSは
// sumとlen

struct S {
    modint sum;
    int len;
};

S op(S a, S b) {
    return {
        a.sum+b.sum, 
        a.len+b.len
    };
}

S e() {
    return {0, 0};
}

// mapping=f(x)
// FxS->S
// f(x)=bx+c
// すなわち，Fはb,cを持てばよい

// compositionや，mappingのlen計算で問題が生じるため，必ずmodintで宣言
struct F {
    modint b;
    modint c;
};

S mapping(F f, S x) {
    return {
        f.b*x.sum+f.c*x.len, 
        x.len
    };
}

// composition=f○g=f(g(x))
// FxF->F
// f(x)=f.b*x+f.c
// g(x)=g.b*x+g.c
// f(g(x))=f(g.b*x+g.c)
//        =f.b*(g.b*x+g.c)+f.c
//        =(f.b*g.b)*x + (f.b*g.c+f.c)
F composition(F f, F g) {
    return {
        f.b*g.b, 
        f.b*g.c+f.c
    };
}

// compositionに対する単位元
// 何も変更しない操作
// composition(f, id())=f
// composition(id(), f)=f
// mapping(id(),x)=x
// mapping=f(x)=bx+c=x
// すなわち{b,c}={1,0}
F id() {
    return {1,0};
}

signed main() {
    fastio();
    int n,q;
    cin>>n>>q;
    vector<S>a(n);
    rep(i,n) {
        int ai;
        cin>>ai;
        // 最小区間は和ai, 長さ1  S={sum,len}
        a[i]={ai,1};
    }

    atcoder::lazy_segtree<S,op,e,F,mapping,composition,id> seg(a);

    while (q--) {
        // l,rは0-indexed
        int t,l,r;
        cin>>t>>l>>r;
        if (t==0) {
            int b,c;
            cin>>b>>c;
            // 半開区間[l,r)に適用
            seg.apply(l,r,{b,c});
        }
        else if (t==1) {
            // 半開区間[l,r)にopを適用した結果
            // 返り値がSかつ，.sumがmodintなので.sum.val()
            print(seg.prod(l,r).sum.val());
        }
    }
}