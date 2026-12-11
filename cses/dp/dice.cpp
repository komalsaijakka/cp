#include <bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
int recur(int n,vector<int> &dp){
    if(n==0) return 1;
    if(dp[n]!=-1) return dp[n];
    int count=00;
    for(int i=1;i<=6;i++){
        if(n>=i){
            count=(count+recur(n-i,dp))%MOD;
        }
    }
    dp[n]=count;
    return count;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int> dp(n+1,-1);
    int ans=recur(n,dp);
    cout<<ans;
}