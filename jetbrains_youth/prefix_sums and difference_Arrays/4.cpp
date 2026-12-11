#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   int n,q;
    
   cin>>n>>q;

   vector<ll> diff(n+1,0);

   vector<ll> a(n);

   for(auto &x:a) cin>>x;

   vector<ll> fi;

   while(q--){
       int l,r;
       ll x;
       cin>>l>>r>>x;
       l--;
       r--;

       diff[l]+=x;
       if(r+1<n) diff[r+1]-=x;
   }

   ll curr=0;
   for(int i=0;i<n;i++){
        curr+=diff[i];
        fi.push_back(a[i]+curr);
   }
   
   for(auto x:fi) cout<<x<<" ";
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
