#include <bits/stdc++.h>
using namespace std;

void helper(vector<long long> &a,vector<long long> &b,long long idx,long long w,long long n,long long& ans,long long del,long long vol){
    if(vol>w) return;
    if(idx==n){
        ans=max(ans,del);
        return;
    }
    del+=a[idx];
    vol+=b[idx];
    helper(a,b,idx+1,w,n,ans,del,vol);
    del-=a[idx];
    vol-=b[idx];
    helper(a,b,idx+1,w,n,ans,del,vol);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,w;
    cin>>n>>w;
    vector<long long> a(n),b(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
        cin>>b[i];
    }
    long long ans=0;
    helper(a,b,0,w,n,ans,0,0);
    cout<<ans<<"\n";
    return 0;
}