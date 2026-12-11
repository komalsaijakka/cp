#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   int N,M;
   cin>>N>>M;

   vector<int> can_pone(N,0);

   vector<int> can_ptwo(N,0);

   vector<pair<int,int>> voter(M);

   for(auto &x:voter){
       cin>>x.first>>x.second;
       can_pone[x.first]++;
       can_ptwo[x.second]++;
   }

   for(int i=0;i<N;i++){
       vector<int> lis(N,0);
       for(auto x:voter){
           if(x.first==i){
                lis[x.second]++;
                continue;
           }
           lis[x.first]++;
       }
        
       int ma=*max_element(lis.begin(),lis.end());
       for(int j=0;j<N;j++){
            if(lis[j]==ma){
                cout<<j+1<<"\n";
                break;
            }
            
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
