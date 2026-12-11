// https://judge.yosupo.jp/problem/point_add_range_sum

#include <bits/stdc++.h>
#include <atcoder/fenwicktree>
#include <atcoder/segtree>
using namespace std;
using ll=long long;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define int ll
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n,q;
    cin>>n>>q;
    vector<int>a(n);
    cin>>a;
    atcoder::fenwick_tree<int> fw(n);
    rep(i,n) fw.add(i,a[i]);

    while (q--) {
        int t;
        cin>>t;
        if (t==0) {
            // pは0-indexed
            int p,x;
            cin>>p>>x;
            fw.add(p,x);
        }
        else if (t==1) {
            // l,rは0-indexed
            int l,r;
            cin>>l>>r;
            // 半開区間[l,r)
            print(fw.sum(l,r));
        }
    }
}


// セグ木でも解けるよ

// int op(int a,int b) {
//     return a+b;
// }

// int e() {
//     return 0;
// }

// signed main() {
//     fastio();
//     int n,q;
//     cin>>n>>q;
//     vector<int>a(n);
//     cin>>a;
//     atcoder::segtree<int,op,e> seg(a);

//     while (q--) {
//         int t;
//         cin>>t;
//         if (t==0) {
//             int p,x;
//             cin>>p>>x;
//             seg.set(p,seg.get(p)+x);
//         }
//         else if (t==1) {
//             int l,r;
//             cin>>l>>r;
//             print(seg.prod(l,r));
//         }
//     }
// }
