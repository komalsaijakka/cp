#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   int n,k;
   cin>>n>>k;
   int flag=0;

   while(n--){
       int x;
       cin>>x;

       if(x==k){
           flag=1;
       }
   }
    
   if(flag) cout<<"YES"<<"\n";
   else cout<<"NO"<<"\n";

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
