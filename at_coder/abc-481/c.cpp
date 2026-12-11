#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   int q;
   cin>>q;

   map<string,int> mp;
    
   int i=1; 

   while(q--){
       string s;
       cin>>s;

       if(mp[s]>0){
           cout<<mp[s]<<"\n";
       }
       else{
           mp[s]=i;
           cout<<i<<"\n";
           i++;
       }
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
