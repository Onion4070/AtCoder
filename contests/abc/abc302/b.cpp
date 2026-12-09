// https://atcoder.jp/contests/abc302/tasks/abc302_b

#include <bits/stdc++.h>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
const int di8[] = {0, 1, 1,  1,  0, -1, -1, -1};
const int dj8[] = {1, 1, 0, -1, -1, -1,  0,  1};
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int h,w;
    cin>>h>>w;
    vector<string> s(h);
    cin>>s;
    auto f=[&](int i, int j) -> int {
        rep(k,8) {
            string name;
            name+=s[i][j];
            int ni=i+di8[k];
            int nj=j+dj8[k];
            rep(_,4) {
                if (ni<0||ni>=h||nj<0||nj>=w) continue;
                name+=s[ni][nj];
                ni+=di8[k];
                nj+=dj8[k];
            }
            if (name=="snuke") return k;
        }
        return -1;
    };
    rep (i,h) {
        rep(j,w) {
            if (s[i][j]!='s') continue;
            int dir=f(i,j);
            if (dir!=-1) {
                rep(_,5) {
                    print(i+1,j+1);
                    i+=di8[dir], j+=dj8[dir];
                }
                return 0;
            }
        }
    }
    print(-1);
}