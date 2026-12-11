#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   int a,b;
   cin>>a>>b;

   a+=b;

   int num=a;
   int count=0;

   while(num>0){
       num/=10;
       count++;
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
