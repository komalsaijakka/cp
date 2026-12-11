#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin>>n;

    int count=0;

    while(n--){
        int x;
        cin>>x;
        if(x%2==1) count++;
    }

    if(count%2==1) cout<<"NO"<<"\n";
    else cout<<"YES"<<"\n";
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
