#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll h,w,n,q;
    cin>>h>>w>>n>>q;

    vector<ll> rows(n);

    vector<ll> cols(n);

    for(int i=0;i<n;i++){
        cin>>rows[i]>>cols[i];
    }

    sort(rows.begin(),rows.end());
    sort(cols.begin(),cols.end());

    while(q--){
        int x;
        cin>>x;

        if(x==1){
            ll u,d;
            cin>>u>>d;

            cout<<upper_bound(rows.begin(),rows.end(),d)-lower_bound(rows.begin(),rows.end(),u)<<"\n";        
        }
        else{
            ll l,r;
            cin>>l>>r;

            cout<<upper_bound(cols.begin(),cols.end(),r)-lower_bound(cols.begin(),cols.end(),l)<<"\n";
        }
    }

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
