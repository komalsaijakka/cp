#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   int n;
   cin>>n;

   vector<int> seq(n);

   for(auto &x:seq) cin>>x;

   vector<int> a;
   a.push_back(seq[0]);

   for(int i=1;i<seq.size();i++){
       if(seq[i]<a.back()){
           a.push_back(1);
       }
       a.push_back(seq[i]);
   }
    
   cout<<a.size()<<"\n";
   for(auto x:a) cout<<x<<" ";
   cout<<"\n";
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
