#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   int n,k;
   cin>>n>>k;

   vector<int> a(n);

   for(auto &x:a) cin>>x;

   int count=0;

   for(int i=0;i+1<n;i++){
       if((a[i]<=k && a[i+1]>=k) || (a[i]>=k && a[i+1]<=k)){
           count++;
           if(a[i+1]==k) i++;
       }
   }

   cout<<count;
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
