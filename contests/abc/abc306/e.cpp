// https://atcoder.jp/contests/abc306/tasks/abc306_e

#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define endl "\n"
#define int ll
#define rep(i,n) for (int i=0;i<(int)(n);++i)
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


// set: 重複を許さず二分木で値を管理
// multiset: 重複を許して二分木で値を管理
// set/multiset: 値は昇順で格納
// *(set|multiset).begin()   最小値
// *(set|multiset).rbegin()  最大値

signed main() {
    fastio();
    int n,k,q;
    cin>>n>>k>>q;
    // 上位k個，それ以外
    multiset<int>top,rest;
    vector<int> a(n,0);
    rep(i,k) top.insert(0);
    rep(i,n-k) rest.insert(0);

    // 初めAi=0なのでsum=0
    int ans=0;
    while (q--) {
        int x,y;
        cin>>x>>y;
        --x;
        
        // 更新操作は値削除+挿入とみなす
        // multiset.erase(val)では該当する値全てが消えるのでfindで検索して削除
        // multiset.find: ヒットした値のイテレータを返す

        // 先頭k個から削除
        // topから削除する場合はsumが変化するため-=a[x]しておく
        if (auto it=top.find(a[x]); it!=top.end()) {
            top.erase(it);
            ans-=a[x];
        }
        else {
            rest.erase(rest.find(a[x]));
        }

        // とりあえずleftにinsertして辻褄を合わせる
        rest.insert(y);

        // 先頭k個から削除された
        if (top.size()!=(size_t)k) {
            auto it_rest=prev(rest.end());
            ans+=*it_rest;
            top.insert(*it_rest);
            rest.erase(it_rest);
        }
        else {
            // leftの最大値がtopの最小値を上回った->これらをswap
            if (*top.begin()<*rest.rbegin()) {
                auto it_top=top.begin();
                auto it_rest=prev(rest.end());
                ans-=*it_top;
                ans+=*it_rest;

                top.insert(*it_rest);
                rest.insert(*it_top);
                top.erase(it_top);
                rest.erase(it_rest);
            }
            // 先頭k個から削除されていない&leftの最大値がtopの最小値以下
            // ->leftのどこかに挿入されただけ
            // ->ansは変わらない&辻褄合わせもいらない
        }
        a[x]=y;
        print(ans);
    }
}