// https://atcoder.jp/contests/abc310/tasks/abc310_d

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int n,t,m;
    cin>>n>>t>>m;
    vector<vector<bool>>bad(n,vector<bool>(n,0));
    rep(i,m) {
        int a,b;
        cin>>a>>b;
        a--,b--;
        bad[a][b]=1;
        bad[b][a]=1;
    }

    int ans=0;
    vector<vector<int>>team;
    // i番目の人をチームに入れる
    auto f=[&](auto self,int i)->void {
        if (i==n) {
            if ((int)team.size()==t) ans++;
            return;
        }
        // 既存のチームに入れる
        rep(j,team.size()) {
            bool ok=1;
            for (int p:team[j]) if(bad[i][p]) ok=0;
            if (!ok) continue;
            team[j].push_back(i);
            self(self,i+1);
            team[j].pop_back();
        }

        // 新しいチームに入れる
        team.push_back(vector<int>(1,i));
        self(self,i+1);
        team.pop_back();
    };

    f(f,0);
    print(ans);
}