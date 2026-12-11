#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   int n;
   cin>>n;

   vector<ll> a(n);
   for(auto &x:a) cin>>x;

   ll sum=a[0];
   ll temp=a[0];
   for(int i=1;i<n;i++){
       sum=max(sum+a[i],a[i]);
       temp=max(temp,sum);
   }

   cout<<temp;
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
