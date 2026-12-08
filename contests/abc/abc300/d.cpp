// https://atcoder.jp/contests/abc300/tasks/abc300_d

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
template<typename T>
using v=vector<T>;

#define endl "\n"
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}

vector<ull> era(int n) {
    if (n<=1) return {};
    vector<ull>res;
    vector<bool>p(n+1,1);
    p[0]=p[1]=0;
    for (int i=4;i<=n;i+=2) p[i]=0;
    // n>=1e5あたりからi*iがintでオーバーフローするので注意
    for (ll i=3;i*i<=n;i+=2) {
        if (!p[i]) continue;
        for (ll j=i*i;j<=n;j+=2*i) {
            p[j]=0;
        }
    }
    res.push_back(2);
    for (int i=3;i<=n;i+=2) if (p[i]) res.push_back(i);
    return res;
}


signed main() {
    fastio();
    // a<b<c, N<=1e12
    // a,b,cは素数
    // a^2*b*c^2<=N
    // cの最大を考える，すなわち，a,bを最小化する
    // ll n=1e12;
    // print(sqrt((double)n/12))=288675
    
    // a,b,cは素数なので，最も大きいcでも，ざっと300'000以下の素数
    // とりあえずエラトステネスの篩で300'000以下の素数を調べる
    vector<ull> p=era(3e5);
    // print(p.size());=25997

    ull n;
    cin>>n;

    // prodはullじゃないとllではオーバーフローするので注意
    // i=7, j=25579, k=25580でAssertion faild
    // ll a=p[7], b=p[25579], c=p[25580];
    // print(a*a*b*c*c);
    // -9221958758802266247
    // int(ll)同士の演算結果もintなのでullにキャストする
    
    int ans=0;
    for (int i=0;i<(int)p.size();i++) {
        if (p[i]*p[i]>n) break;
        for (int j=i+1;j<(int)p.size();j++) {
            if (p[i]*p[i]*p[j]>n) break;
            for (int k=j+1;k<(int)p.size();k++) {
                ull prod=p[i]*p[i]*p[j]*p[k]*p[k];
                assert(prod>0);
                if (prod<=n) ans++;
                else break;
            }
        }
    }
    print(ans);
}