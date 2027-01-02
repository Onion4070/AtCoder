// https://atcoder.jp/contests/abc217/tasks/abc217_e

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
void fastio() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
void print(){cout<<endl;}
template<typename Head,typename... Tail>
void print(const Head &head,const Tail &... tail){cout<<head;((cout<<' '<<tail),...);cout<<endl;}


signed main() {
    fastio();
    int q;
    cin>>q;
    multiset<int> sorted;
    queue<int> pending;
    while (q--) {
        int t,x;
        cin>>t;
        if (t==1) {
            cin>>x;
            pending.push(x);
        }
        if (t==2) {
            if (sorted.size()) {
                print(*sorted.begin());
                sorted.erase(sorted.find(*sorted.begin()));
            } 
            else {
                print(pending.front());
                pending.pop();
            }
        }
        if (t==3) {
            while (pending.size()) {
                sorted.insert(pending.front());
                pending.pop();
            }
        }
    }
}