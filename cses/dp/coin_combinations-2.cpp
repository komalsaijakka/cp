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
    for(auto c:coins){
        for(int i=c;i<=total;i++){
            if(i>=c) dp[i]=(dp[i]+dp[i-c])%MOD;
        }
    }
    cout<<dp[total];
    return 0;
}