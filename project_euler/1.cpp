#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   int ans=0;

   for(int i=1;i<1000;i++){
       if(i%3==0 || i%5==0) ans+=i;
   }

   cout<<ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
