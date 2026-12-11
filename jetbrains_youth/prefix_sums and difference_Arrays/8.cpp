#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   int n;
   ll S;
   cin>>n>>S;

   vector<ll> a(n);
    
   for(auto &x:a) cin>>x;

   int count=0;

   ll sum=0;

   unordered_map<ll,ll> mp;
   mp[0]=1;
   for(int i=0;i<n;i++){
        sum+=a[i];
        count+=mp[sum-S];
        mp[sum]++;
   }

   cout<<count<<"\n";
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
