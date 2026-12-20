// https://atcoder.jp/contests/abc305/tasks/abc305_d

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define int ll
#define rep(i,n) for (int i=0;i<(int)(n);++i)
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
    // s[i]: 時間iまでに寝ている総時間
    vector<int>s(n+1,0);

    // 1スタート，nが奇数だからセグフォしないよ
    rep1(i,n) {
        // 睡眠: 前回の睡眠時間+今回の睡眠時間
        if (i%2==0) s[i]=s[i-1]+a[i]-a[i-1];
        // 起床: 前回の睡眠時間を引き継ぎ
        else s[i]=s[i-1];
    }

    auto f = [&](int t)->int {
        int idx=lower_bound(all(a),t)-a.begin();
        int res=s[idx];
        // idxが偶数->睡眠時間の途中
        //     ... ---sum of sleep time---> s[idx]
        //                    <---a[idx]-->
        //        <---wake---><---sleep--->
        //                       <--------> need to subtract
        //                       |
        //                       t
        // res=s[idx]-a[idx]-t (if (idx%2==0))

        if (idx%2==0) res-=a[idx]-t;
        return res;
    };

    int q;
    cin>>q;
    while (q--) {
        int l,r;
        cin>>l>>r;
        print(f(r)-f(l));
    }
}