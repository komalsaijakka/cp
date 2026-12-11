#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n,q;
    cin>>n>>q;
    vector<ll> a(n);
    ll ans;

    for(auto &x:a) cin>>x;

    vector<ll> prefix(n+1),prefix_prefix(n+1);
    for(int i=0;i<n;i++){
        prefix[i+1]=prefix[i]+a[i];
        prefix_prefix[i+1]=prefix_prefix[i]+prefix[i+1];
    }

    auto solve=[&](ll m){
        int low=0;
        int high=n;
        while(low<high){
            int k=(low+high+1)/2;
            ll temp=(ll)k*(k+1)/2;
            if(temp<=m){
                low=k;
            }
            else{
                high=k-1;
            }
        }
        int k=low;
        ll temp=(ll)k*(k+1)/2;
        int extra=m-temp;
        ans=prefix[extra]+prefix_prefix[k];

        return ans;
    };

    while(q--){
        ll L,R;
        cin>>L>>R;
        cout<<solve(R)-solve(L-1)<<"\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--) solve();

    return 0;
}
