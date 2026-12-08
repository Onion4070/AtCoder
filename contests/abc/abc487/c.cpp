// https://atcoder.jp/contests/abc487/tasks/abc487_c

#include <bits/stdc++.h>
using namespace std;
template<typename T>
using v=vector<T>;
#define endl "\n"
#define rep(i,n) for (int i=0; i<(int)(n); ++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
const int di[] = {0, -1, 0, 1};  // ←↑→↓
const int dj[] = {-1, 0, 1, 0}; 
template<typename T>
istream &operator>>(istream &is,v<T> &v){for(T &in:v)is>>in;return is;}
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n;
    cin>>n;
    vector<vector<int>>a(n,vector<int>(n));
    rep(i,n) cin>>a[i];

    vector<vector<int>> g(n*n);
    rep(i,n) {
        rep(j,n) {
            rep(k,4) {
                int ni=i+di[k];
                int nj=j+dj[k];
                if (ni<0||ni>=n||nj<0||nj>=n) continue;
                // i,jが直前に食べた場所
                // 偶数番目に食べる
                if ((ni+nj)%2==1) {
                    if (a[i][j]>a[ni][nj]) {
                        g[n*i+j].push_back(ni*n+nj);
                    }
                }
                // 奇数番目に食べる
                else {
                    if (a[i][j]<a[ni][nj]) {
                        g[n*i+j].push_back(ni*n+nj);
                    }
                }
            }
        }
    }

    queue<int>q;
    q.push(0);
    vector<int>dist(n*n,1e9);
    dist[0]=1;

    while (q.size()) {
        int v=q.front();
        q.pop();
        if (v==(n*n-1)) {
            print(dist[n*n-1]);
            return 0;
        }

        for (auto nv:g[v]) {
            if (dist[nv]!=1e9) continue;
            dist[nv]=dist[v]+1;
            q.push(nv);
        }
    }

    print(-1);
}