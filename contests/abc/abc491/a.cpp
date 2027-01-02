// https://atcoder.jp/contests/abc491/tasks/abc491_a

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    string s1,s2;
    int v1,v2;
    cin>>s1>>v1>>s2>>v2;
    if (v1==v2) print("DRAW");
    else {
        if (v1>v2) print(s1);
        else print(s2);
    }
}