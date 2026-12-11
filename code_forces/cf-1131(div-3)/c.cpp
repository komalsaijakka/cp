#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin>>n;

    int sum=0;

    vector<int> a(n);

    for(auto &x:a){
        cin>>x;
        sum+=x;
    }

    int count=0;

    for(auto x:a) if(x==1) count++;
    
    if(count==n){
        cout<<"-1"<<"\n";
        return;
    }
    
    bool internal=false;
    for(int i=1;i<n-1;i++){
        if(a[i]>1){
            internal=true;
            break;
        }
    }
    
    if(internal) cout<<sum-1<<"\n";
    else cout<<sum-(n-1)<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
