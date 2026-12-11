#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin>>n;
    
    vector<ll> a(n);

    for(auto &x:a) cin>>x;

    vector<ll> b=a;
    set<ll> s;

    for(auto x:a){
        s.insert(x);
    }

    a.clear();

    for(auto x:s) a.push_back(x);
    
    map<ll,ll> mp;

    for(int i=0;i<(int)a.size();i++){
        mp[a[i]]=0;
        for(int j=0;j<n;j++){
            if(b[j]%a[i]==0){
                mp[a[i]]++;
            }
        }
    }

    ll  mi=n;

    for(auto x:mp) mi=min((ll)n-x.second,mi);

    cout<<mi<<"\n";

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
