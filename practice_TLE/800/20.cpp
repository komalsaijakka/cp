#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin>>n;

    vector<int> a(n);
    for(auto &x:a) cin>>x;

    vector<int> pref(n);

    pref[0]=a[0];

    for(int i=1;i<n;i++) pref[i]=pref[i-1]+a[i];

    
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
