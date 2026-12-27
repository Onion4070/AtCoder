#include <bits/stdc++.h>
#include <atcoder/lazysegtree>
using namespace std;
using ll=long long;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define int ll
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
template<typename T>
ostream &operator<<(ostream &os,const v<T> &v){for(size_t i=0;i<v.size();++i)os<<(i?" ":"")<<v[i];return os;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}

int op(int a,int b) {
    return min(a,b);
}

int e() {
    return (int)1e18;
}

int mapping(int f,int x) {
    return f+x;
}

int composition(int f,int g) {
    return f+g;
}

int id() {
    return 0;
}

signed main() {
    fastio();
    int n,q;
    cin>>n>>q;
    vector<int>a(n);
    cin>>a;
    // lazy_segtree<S,op,e,F,mapping,composition,id>
    // S: 保持するデータ型
    // op: 2つのノードデータを結合する関数
    // e: opに対する単位元
    // F: 更新操作を表す型
    // mapping: データに更新操作を適用する関数
    // composition: 2つの更新操作を合成する関数
    // id: 何もしない更新操作 (更新操作における単位元)
    atcoder::lazy_segtree<int,op,e,int,mapping,composition,id> lazy_segtree(a);

    while (q--) {
        int t,l,r;
        cin>>t>>l>>r;
        l--,r--;

        if (t==1) {
            int x;
            cin>>x;
            lazy_segtree.apply(l,r+1,x);
        }

        if (t==2) {
            print(lazy_segtree.prod(l,r+1));
        }
    }
}