#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n,k;
    cin>>n>>k;

    if(n%k!=0){
        cout<<1<<"\n";
        cout<<n<<"\n";
        return;
    }
    
    cout<<2<<"\n";
    cout<<1<<" "<<n-1<<"\n";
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
