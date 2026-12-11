#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int> dp(n+1,INT_MAX);
    dp[0]=0;
    for(int i=1;i<=n;i++){
        int num=i;
        int ma=INT_MIN;
        while(num){
            ma=max(ma,num%10);
            num/=10;
        }
        dp[i]=min(dp[i],dp[i-ma]+1);
    }
    cout<<dp[n];
    return 0;
}