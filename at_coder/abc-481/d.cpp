#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct state{
    int u;
    int v;
    int fuel;

};

struct min_heap_cmp{
    bool operator()(const state& a,const state& b) const{
        return a.fuel>b.fuel;
    }
};

void solve() {
   int n,m,s,t;
   cin>>n>>m>>s>>t;
   s--;
   t--;

   vector<vector<int>> adj(n);
   
   priority_queue<state,vector<state>,min_heap_cmp> q;
    
   vector<int> dist(n,INT_MAX);

   while(m--){
       int u,v;
       cin>>u>>v;
       u--;
       v--;

       adj[u].push_back(v); 
   }

   for(int i=0;i<n;i++){
       sort(adj[i].begin(),adj[i].end());
   }

   dist[s]=0;

   q.push({s,s,0});

   while(!q.empty()){
       state curr=q.top();
       q.pop();
       
       int u=curr.v;
        
       if(curr.fuel!=dist[u]) continue;

       if(u==t){
           cout<<curr.fuel;
           return;
       }
       for(int i=0;i<(int)adj[u].size();i++){
           int v=adj[u][i];

           int cost=(i==0?0:1);

           if(dist[u]+cost<dist[v]){
               dist[v]=dist[u]+cost;
               q.push({u,v,dist[v]});
           }
       }
   }
    
   cout<<"-1"<<"\n";

   return;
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
