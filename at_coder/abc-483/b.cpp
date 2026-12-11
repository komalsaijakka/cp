#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   int n,q;
   cin>>n>>q;

   vector<int> k(q);
   vector<int> stac(n);

   for(auto &x:k) cin>>x;

   for(int i=0;i<n;i++){
       stac[i]=i+1;
   }

   for(int i=0;i<q;i++){
       
       reverse(stac.begin(),stac.begin()+k[i]);

       for(int j=0;j<k[i];j++){
           stac[j]*=-1;
       }
   }
    
   for(auto x:stac) cout<<x<<"\n";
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
