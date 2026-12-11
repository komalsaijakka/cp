#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll n,k;
    cin>>n>>k;

    if(n%2==0){
        cout<<"YES"<<"\n";
        return;
    }
    
    if(k%2==0){
        cout<<"NO"<<"\n";
        return;
    }
    
    cout<<"YES"<<"\n";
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
