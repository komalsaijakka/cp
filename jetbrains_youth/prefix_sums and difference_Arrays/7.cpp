#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   int n;
   cin>>n;
   int cp=0,ch=0,cs=0;

   vector<char> a(n);

   for(auto &x : a ) cin>>x;
    
   vector<int> pref(n+1,0);
   vector<int> suff(n+1,0);
    
   for(int i=0;i<n;i++){
       if(a[i]=='P') cp++;
       else if(a[i]=='S') cs++;
       else ch++;

       pref[i+1]=(max({cp,cs,ch}));
   }

   cp=0;ch=0;cs=0;
   for(int i=n-1;i>=0;i--){
       if(a[i]=='S') cs++;
       else if(a[i]=='H') ch++;
       else cp++;

       suff[i]=max({cp,cs,ch});
   }

   int ans=0;

   for(int i=0;i<=n;i++){
        ans=max(ans,pref[i]+suff[i]);
   }

   cout<<ans<<"\n";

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
