#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   int sb,sa,bb,ba,gb,ga,pb,pa;
   cin>>bb>>ba>>sb>>sa>>gb>>ga>>pb>>pa;

   int ts=(ga+pa+sa)-(gb+pb+sb);
   int tg=(ga+pa)-(gb+pb);
   int tp=pa-pb;

   cout<<ts<<"\n"<<tg<<"\n"<<tp;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("promote.in","r",stdin);
    freopen("promote.out","w",stdout);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
