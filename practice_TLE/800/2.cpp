#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   int n;
   cin>>n;
   n--;

   int sum=0;

   while(n--){
       int x;
       cin>>x;
        
       sum+=x;
   }

   cout<<(-1)*sum<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
