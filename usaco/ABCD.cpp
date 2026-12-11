#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll smi=1e9+1,mi=1e9+1,ma=0;;
    int i=7;
    while(i--){
        ll x;
        cin>>x;
        ma=max(ma,x);
        if(x<mi){
            smi=mi;
            mi=x;
        }
        else if(x<smi){
            smi=x;
        }
    }
    cout<<mi<<" "<<smi<<" "<<ma-mi-smi<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--) solve();

    return 0;
}
