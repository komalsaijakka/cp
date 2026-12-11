#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {

    int n,m;
    cin>>n>>m;
    map<string,int> mp;
    vector<string> s(n);
    for(auto &x:s){
        cin>>x;
        mp[x]=0;
    }
    vector<string> b(m);
    for(auto &x:b) cin>>x;

    for(auto bal:b){
      int c1=0;
      int c3=0;
      string g;
      for(auto ca:s){
        int c2=0;
        if(bal.length()==ca.length()){
          for(int i=0;i<bal.length();i++){
              if(bal[i]!=ca[i]){
                c2++;
              }
          }
          if(c2==0){
            mp[bal]++;
            c1=1;
            break;
          }
          if(c2==1){
            c3++;
            g=ca;
          }
        }
      }
      if(c1==0 && c3==1){
        mp[g]++;

      }
    }

    for(auto x:s) cout<<mp[x]<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--) solve();

    return 0;
}
