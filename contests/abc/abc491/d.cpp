// https://atcoder.jp/contests/abc491/tasks/abc491_d

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define int ll
#define rep1(i,n) for (int i=1;i<=(int)(n);++i)
#define all(v) v.begin(),v.end()
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n;
    cin>>n;
    vector<int>a(n);
    cin>>a;
    sort(all(a));
    vector<int>s(n+1,0);
    rep1(i,n) s[i]=s[i-1]+a[i-1];
    // 正を宣言->ans+=n*x
    // 負を宣言->ai>=x->ai-=x;
    //          ai<x ->ai=0;
    // x以下をすべて0に，するのは大変
    // offsetを持つ？
    // x>=0なら
    // ans+=sum(a)+N*offset
    // x<0なら？
    // ソートすればaは単調増加
    // 更新操作しても単調増加性は崩れない
    // 1度0になったものたちは同じ動きをする
    // 境界を持たせよう

    int q;
    cin>>q;
    // 1度0になった個数とその値val
    int k=0;
    int val=0;
    int offset=0;
    while (q--) {
        int x;
        cin>>x;
        offset+=x;
        val=max(val+x,int(0));
        while (k<n&&a[k]+offset<=0) k++;
        int ans=val*k+s[n]-s[k]+offset*(n-k);
        print(ans);
    }
}