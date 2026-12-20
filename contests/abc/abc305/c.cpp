// https://atcoder.jp/contests/abc305/tasks/abc305_c

#include <bits/stdc++.h>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int h,w;
    cin>>h>>w;
    vector<string>s(h);
    cin>>s;

    int rowb,rowe;
    int colb,cole;
    // 開始，終了のrow,colを探す
    for (int i=0;i<h;i++) {
        for (int j=0;j<w;j++) {
            if (s[i][j]=='#') {
                rowb=i;
                goto rowend;
            }
        }
    }

rowend:
    for (int i=h-1;i;i--) {
        for (int j=0;j<w;j++) {
            if (s[i][j]=='#') {
                rowe=i+1;
                goto colstart;
            }
        }
    }

colstart:
    for (int j=0;j<w;j++) {
        for (int i=0;i<h;i++) {
            if (s[i][j]=='#') {
                colb=j;
                goto colend;
            }
        }
    }

colend:
    for (int j=w-1;j;j--) {
        for (int i=0;i<h;i++) {
            if (s[i][j]=='#') {
                cole=j+1;
                goto nxt;
            }
        }
    }

nxt:
    for (int i=rowb;i<rowe;i++) {
        for (int j=colb;j<cole;j++) {
            if (s[i][j]=='.') {
                print(i+1,j+1);
                return 0;
            }
        }
    }
}