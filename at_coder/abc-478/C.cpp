#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int  n,k;
    cin>>n>>k;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    int l=n;
    int m=-1;
    vector<int> b=a;
    sort(b.begin(),b.end());
    for(int i=0;i<n;i++){
        if(a[i]!=b[i]){
            l=min(l,i);
            m=max(m,i);
        }
    }
    if(m==-1){
        cout<<"Yes";
        return 0;
    }
    if(m-l+1<=k){
        cout<<"Yes";
        return 0;
    }
    else cout<<"No";
    return 0;
}