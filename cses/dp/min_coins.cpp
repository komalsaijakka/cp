#include <bits/stdc++.h>
using namespace std;
const int INF=1e9;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,total;
    cin>>n>>total;
    vector<int> coins(n);
    for(int i=0;i<n;i++){
        cin>>coins[i];
    }
    vector<int> dp(total+1,INF);
    dp[0]=0;
    for(int i=1;i<=total;i++){
        for(auto x:coins){
            if(i>=x){
                dp[i]=min(dp[i],dp[i-x]+1);
            }
        }
    }
    cout<<(dp[total]==INF ? -1:dp[total]);
    return 0;
}