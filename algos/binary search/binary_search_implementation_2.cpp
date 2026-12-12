#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve() {
    int n;
    cin>>n;

    int key;
    cin>>key;
    
    vector<int> a(n);

    for(auto &x:a) cin>>x;

    int low=0;
    int high=n-1;

    int ans=-1;

    while(low<=high){
        
        int mid=low+(high-low)/2;

        if(a[mid]>=key){
            ans=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }

    cout<<ans<<endl;
    return ;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    //cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}