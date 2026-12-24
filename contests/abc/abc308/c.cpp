// https://atcoder.jp/contests/abc308/tasks/abc308_c

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define endl "\n"
#define int ll
#define rep(i,n) for (int i=0;i<(int)(n);++i)
#define all(v) v.begin(),v.end()
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


struct F {
    int frac;
    int den;
    int idx;
};

signed main() {
    fastio();
    int n;
    cin>>n;
    vector<F> success(n);
    rep(i,n) {
        auto&[frac,den,idx]=success[i];
        int a,b;
        cin>>a>>b;
        frac=a;
        den=a+b;
        idx=i+1;
    }

    // f1/d1>f2/d2
    // f1d2>d1f2

    sort(all(success),[](const F&p, const F&q){
        if (p.frac*q.den==p.den*q.frac) return p.idx<q.idx;
        return p.frac*q.den>p.den*q.frac;
    });

    rep(i,n) {
        cout<<success[i].idx<<" \n"[i==n-1];
    }
}