// https://atcoder.jp/contests/abc308/tasks/abc308_e

#include <bits/stdc++.h>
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

// A: 0 1 1 2 0 1   2
// S: M M M M M M E M E X X |E| M M E E X
//    ^       ^             |j|
// jを固定してみる
// Mの中で，Aの値が等しい者同士はmexを変化させない
// jを固定したとき，Ai=0,1,2について，同じグループが何個あるか調べれば簡単に集計できそう

// M 0: 2  
//   1: 3
//   2: 2

// X 0: ~
//   1: ~
//   2: ~

// M,Xのグループ化はそれぞれO(N)でできる
// jの走査はO(N)


int mex(int x,int y,int z) {
    rep(i,3) {
        if (x!=i&&y!=i&&z!=i) return i;
    }
    return 3;
}

signed main() {
    fastio();
    int n;
    cin>>n;
    vector<int>a(n);
    cin>>a;
    string s;
    cin>>s;

    // m[0]=mでaの値が0であるものの数
    vector<int>m(3),x(3);

    // xは右側からの集計が欲しいので初めTotalを保持する
    rep(k,n) {
        if (s[k]=='X') x[a[k]]++;
    }

    int ans=0;
    rep(j,n) {
        if (s[j]=='E') {
            rep(i,3) rep(k,3) {
                // M,Xについて同じグループの数
                int multi=m[i]*x[k];
                ans+=multi*mex(i,a[j],k);
            }
        }
        // jより左側のM
        if (s[j]=='M') m[a[j]]++;
        // jより右側のX
        if (s[j]=='X') x[a[j]]--;
    }
    print(ans);
}