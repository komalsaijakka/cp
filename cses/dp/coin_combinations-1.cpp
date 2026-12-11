#include <bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,total;
    cin>>n>>total;
    vector<int> coins(n);
    for(int i=0;i<n;i++) cin>>coins[i];
    vector<int> dp(total+1,0);
    dp[0]=1;
    for(int i=1;i<=total;i++){
        for(int j=0;j<n;j++){
            if(i>=coins[j]){
                dp[i]=(dp[i]+dp[i-coins[j]])%MOD;
            }
        }
    }
    cout<<dp[total];
    return 0;
}