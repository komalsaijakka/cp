#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   ll k=524000;

   ll ans=0;

   for(int i=1;i<=k;i++){
       if(i%2==1){
           cout<<i<<" ";
           ans+=1LL*(i)*(i);
       }
   }
    
   cout<<"\n";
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
