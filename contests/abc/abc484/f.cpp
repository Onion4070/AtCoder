// https://atcoder.jp/contests/abc484/tasks/abc484_f

#include <bits/stdc++.h>
#include <atcoder/segtree>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void yesno(bool b) { cout<<(b?"Yes":"No")<<endl; }
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


// -1なら相手の数で塗り替え，異なればアウト
int op(int a, int b) {
    if (a>b) swap(a,b);
    if (a==b||a==-1) return b;
    else return 0;
}

// -1は任意の数に変化可能=単位元
int e() {
    return -1;
}

signed main() {
    fastio();
    int n,q;
    cin>>n>>q;
    vector<int>a(n);
    cin>>a;
    atcoder::segtree<int,op,e> seg(a);

    while (q--) {
        int t,x,y;
        cin>>t>>x>>y;
        if (t==1) seg.set(--x,y);
        if (t==2) yesno(seg.prod(--x,y)!=0);
    }
}