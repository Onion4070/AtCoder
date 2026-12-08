// https://atcoder.jp/contests/abc300/tasks/abc300_b

#include <bits/stdc++.h>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define rep(i,n) for (int i=0; i<(int)(n); ++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void yesno(bool b) { cout<<(b?"Yes":"No")<<endl; }
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}


void vshift(vector<string>&a) {
    int h=a.size(), w=a[0].size();
    string tmp=a[0];
    rep(i,h-1) {
        rep(j,w) {
            a[i][j]=a[i+1][j];
        }
    }
    a[h-1]=tmp;
}

void hshift(vector<string>&a) {
    int h=a.size(), w=a[0].size();
    string tmp(h,'.');
    rep(i,h) tmp[i]=a[i][0];

    rep(i,h) {
        rep(j,w-1) {
            a[i][j]=a[i][j+1];
        }
    }
    rep(i,h) {
        a[i][w-1]=tmp[i];
    }
}

signed main() {
    fastio();
    int h,w;
    cin>>h>>w;
    vector<string> a(h),b(h);
    cin>>a>>b;

    rep(i,h) {
        vshift(a);
        rep(j,w) {
            hshift(a);
            if (a==b) {
                yesno(1);
                return 0;
            }
        }
    }
    yesno(0);
}