// https://atcoder.jp/contests/abc308/tasks/abc308_d

#include <bits/stdc++.h>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void yesno(bool b) { cout<<(b?"Yes":"No")<<endl; }
const int di[] = {0, -1, 0, 1};  // ←↑→↓
const int dj[] = {-1, 0, 1, 0}; 
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}


signed main() {
    fastio();
    int h,w;
    cin>>h>>w;
    vector<string>s(h);
    cin>>s;

    if (s[0][0]!='s') {
        yesno(0);
        return 0;
    }

    vector visited(h,vector<bool>(w,0));
    // i,j,step
    queue<tuple<int,int,int>> q;
    q.emplace(0,0,0);
    visited[0][0]=1;

    while (q.size()) {
        const auto&[i,j,step]=q.front();
        q.pop();
        if (i==h-1&&j==w-1) {
            yesno(1);
            return 0;
        }

        rep(k,4) {
            int ni=i+di[k];
            int nj=j+dj[k];
            if (ni<0||ni>=h||nj<0||nj>=w) continue;
            if (s[ni][nj]!="snuke"[(step+1)%5]) continue;
            if (visited[ni][nj]) continue;
            visited[ni][nj]=1;
            q.emplace(ni,nj,step+1);
        }
    }
    yesno(0);
}