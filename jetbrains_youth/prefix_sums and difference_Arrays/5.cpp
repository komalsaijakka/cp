#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   int n,m,q;
   cin>>n>>m>>q;

   vector<ll> a(n);

   for(auto &x:a) cin>>x;

   vector<ll> diff(n+1);

   while(m--){
       int l,r;
       ll x;
       cin>>l>>r>>x;
       l--;
       r--;

       diff[l]+=x;
       if(r+1<n) diff[r+1]-=x;
   }

   vector<ll> fi;
   ll curr=0;
   for(int i=0;i<n;i++){
       curr+=diff[i];
       fi.push_back(a[i]+curr);
   }

   vector<ll> prefix(n);
   prefix[0]=fi[0];
   for(int i=1;i<n;i++) prefix[i]=prefix[i-1]+fi[i];
   while(q--){
       int l,r;
       cin>>l>>r;
        l--;
        r--;
        cout<<prefix[r]-prefix[l]+fi[l]<<"\n";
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
