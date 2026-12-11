#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   int n,q;
   cin>>n>>q;

   vector<int> a(n);

   for(auto &x:a) cin>>x;

   vector<int> prefix(n);

   prefix[0]=a[0];

   for(int i=1;i<n;i++) prefix[i]=prefix[i-1]^a[i];

   while(q--){
       int l,r;
       cin>>l>>r;

       l--;
       r--;
        
       if(l==0) cout<<prefix[r]<<"\n";
       else cout<<(prefix[r]^prefix[l-1])<<"\n";
   }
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
