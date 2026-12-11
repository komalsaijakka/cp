#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,q;
    cin>>n>>q;
    vector<vector<int>> open(n),close(n);
    while(q--){
        int l,r,x;
        cin>>l>>r>>x;
        l-=1;
        r-=1;
        open[l].push_back(x);
        close[r].push_back(x);
    }
    unordered_map<int,int> count;
    int dist=0;
    for(int i=0;i<n;i++){
        for(auto x:open[i]){
            if(count[x]==0) dist++;
            count[x]++;
        }
        cout<<dist<<" ";
        for(auto x:close[i]){
            count[x]--;
            if(count[x]==0) dist--;
            
        }
    }
    return 0;
}