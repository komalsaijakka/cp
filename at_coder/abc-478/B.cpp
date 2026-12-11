#include <bits/stdc++.h>
using namespace std;

void helper(int v,vector<int> &a,int sum,int hap,int idx,int count,int &ans){
    if(count==3){
        if(sum<=v) ans=max(ans,hap);
        return;
    }
    if(idx>=a.size()) return;
    if(sum>v) return;
    helper(v,a,sum+(idx+1),hap+a[idx],idx+1,count+1,ans);
    helper(v,a,sum,hap,idx+1,count,ans);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,v;
    cin>>n>>v;
    vector<int> a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int ans=0;
    helper(v,a,0,0,0,0,ans);
    cout<<ans;
    return 0;
}