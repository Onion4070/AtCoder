// https://atcoder.jp/contests/abc300/tasks/abc300_c

#include <bits/stdc++.h>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define rep(i,n) for (int i=0; i<(int)(n); ++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
template<typename T>
ostream &operator<<(ostream &os,const v<T> &v){for(size_t i=0;i<v.size();++i)os<<(i?" ":"")<<v[i];return os;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int h,w;
    cin>>h>>w;
    int n=min(h,w);
    vector<int>ans(n);
    vector<string>c(h);
    cin>>c;
    // バツ印の中心を検索
    // 斜め4方向
    int di[]={-1,-1,1,1};
    int dj[]={-1,1,-1,1};

    vector<pair<int,int>>center;
    rep(i,h) {
        rep(j,w) {
            if(c[i][j]!='#') continue;
            bool ok=1;
            rep(k,4) {
                int ni=i+di[k];
                int nj=j+dj[k];
                if(ni<0||nj<0||ni>=h||nj>=w) {
                    ok=0;
                    break;
                }
                if(c[ni][nj]!='#')ok=0;
            }
            if(ok) center.push_back({i,j});
        }
    }

    int m=center.size();
    rep(k,m) {
        int size=0;
        auto[i,j]=center[k];
        i++,j++;
        while(i>=0 && i<h && j>=0 && j<w && c[i][j]=='#') {
            size++;
            i++,j++;
        }
        ans[--size]++;
    }
    print(ans);
}