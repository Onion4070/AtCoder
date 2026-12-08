// https://atcoder.jp/contests/abc484/tasks/abc484_c

#include<bits/stdc++.h>
using namespace std;
template<typename T>
using v=vector<T>;
#define rep(i,n) for(int i=0;i<(n);++i)
#define all(v) v.begin(),v.end()
#define endl "\n"
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}

int main() {
    int n;
    cin>>n;
    vector<int>a(n),b(n);
    cin>>a>>b;

    // 末尾と先頭の一致を削除
    rep(i,2) {
        while(a.size() && a.back()==b.back()) {
            a.pop_back();
            b.pop_back();
        }
        reverse(all(a));
        reverse(all(b));
    }

    n=a.size();
    if (n==0) {
        cout<<"Yes"<<endl;
        return 0;
    }
    rep(i,2) {
        bool ok=a.back()==b[0];
        rep(i,n-1) {
            if (a[i]!=b[i+1]) ok=false;
        }
        if (ok) {
            cout<<"Yes"<<endl;
            return 0;
        }
        reverse(all(a));
        reverse(all(b));
    }

    cout<<"No"<<endl;
}
