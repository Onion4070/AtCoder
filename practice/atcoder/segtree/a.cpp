#include <bits/stdc++.h>
#include <atcoder/segtree>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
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
    return (int)1e9;
}

signed main() {
    fastio();
    int n,q;
    cin>>n>>q;

    vector<int>a(n);
    cin>>a;
    atcoder::segtree<int,op,e> seg(a);

    while (q--) {
        int t;
        cin>>t;
        if (t==1) {
            // 0-indexed
            int i,x;
            cin>>i>>x;
            seg.set(--i,x);
        }
        if (t==2) {
            // 0-indexed, 半開区間[l,r)
            int l,r;
            cin>>l>>r;
            --l,--r;
            print(seg.prod(l,r+1));
        }
    }
}