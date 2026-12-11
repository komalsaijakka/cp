//*********QUESTION-HERE*********

/**/

#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<ll> a(n);
        for(auto &x:a) cin>>x;
        vector<ll> sub;
        ll left=0;
        ll sum=0;
        for(int i=0;i<n;i++){
            sum+=a[i];
            if(i-left+1>k){
                sub.push_back(sum);
                sum-=a[left];
                left--;
            }
        }
        while(k<=n){
            
        }
    }

    return 0;
}