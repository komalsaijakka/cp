#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   int n;
   cin>>n;

   vector<ll> X(n);

   for(auto &x:X) cin>>x;

   for(int i=0;i<n;i++){
       
       if(i==0 || i==n-1){
           cout<<abs(X[0]-X[n-1])/2<<"\n";
           continue;
       }
       else{
           ll mini1=abs(X[i]-X[i+1])/2;
           ll maxi1=max(abs(X[i+1]-X[n-1])/2,abs(X[i]-X[0])/2);
           mini1+=maxi1;

           ll mini2=abs(X[i]-X[i-1])/2;
           ll maxi2=max(abs(X[i-1]-X[0])/2,abs(X[i]-X[n-1])/2);
           mini2+=maxi2;

           cout<<min(mini1,mini2)<<"\n";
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
