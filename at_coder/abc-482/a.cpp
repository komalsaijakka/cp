#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   string s;
   cin>>s;
   int c=0;

   for(auto x:s){
       if(x=='o') c++;
   }

   if(c%2==0) cout<<"even";
   else cout<<"odd";
   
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
