#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin>>n;
    
    vector<int> a(n);
    for(auto &x:a) cin>>x;

    vector<int> b(n);

    for(int i=0;i<n;i++){
        b[i]=n+1-a[i];
    }

    for(auto x:b) cout<<x<<" ";
    cout<<"\n";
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
