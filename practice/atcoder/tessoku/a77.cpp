// https://atcoder.jp/contests/tessoku-book/tasks/typical90_a

#include <bits/stdc++.h>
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


signed main() {
    fastio();
    int n,l;
    cin>>n>>l;
    int k;
    cin>>k;

    vector<int>a(n);
    cin>>a;
    // 全てのピースをx以上になるようにk回切断できるか
    // 答えxを決め打ちして，判定をO(N)でできればよい
    // ある値xで実現可能なら，その値以下でも必ず実現可能
    // x<=Lなので全体はO(N logL)
    // 答えの二分探索でできる

    // 全ての長さをx以上にk回分割できるか
    auto check=[&](int x)->bool {
        int prev=0;
        int cut=0;

        rep(i,n) {
            if (a[i]-prev<x) continue;
            cut++;
            prev=a[i];
            if (cut>=k) return l-prev>=x;
        }
        return 0;
    };

    int ok=1;
    int ng=1e9+6;

    while (abs(ok-ng)>1) {
        int mid=(ok+ng)/2;
        if (check(mid)) ok=mid;
        else ng=mid;
    }
    print(ok);
}