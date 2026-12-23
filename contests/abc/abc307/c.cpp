// https://atcoder.jp/contests/abc307/tasks/abc307_c

#include <bits/stdc++.h>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void yesno(bool b) { cout<<(b?"Yes":"No")<<endl; }
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}

int ha,wa,hb,wb,hx,wx;

bool paste(vector<string>&dst, const vector<string>&src, int di, int dj) {
    rep(i,src.size()) rep(j,src[i].size()) {
        if (src[i][j]=='.') continue;
        int ni=i+di;
        int nj=j+dj;
        if (ni<0||ni>=hx||nj<0||nj>=wx) return 0;
        dst[ni][nj]='#';
    }
    return 1;
}

signed main() {
    fastio();
    cin>>ha>>wa;
    vector<string>a(ha);
    cin>>a;

    cin>>hb>>wb;
    vector<string>b(hb);
    cin>>b;

    cin>>hx>>wx;
    vector<string>x(hx);
    cin>>x;

    for (int ia=1-ha;ia<hx;ia++) {
        for (int ja=1-wa;ja<wx;ja++) {
            for (int ib=1-hb;ib<hx;ib++) {
                for (int jb=1-wb;jb<wx;jb++) {
                    vector<string> xx(hx,string(wx,'.'));
                    if (!paste(xx,a,ia,ja)) continue;
                    if (!paste(xx,b,ib,jb)) continue;
                    if (xx==x) {
                        yesno(1);
                        return 0;
                    }
                }
            }
        }
    }
    yesno(0);
}