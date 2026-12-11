#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int r,s,p;
    cin>>r>>s>>p;
    string ans="";
    if(r>=s && r>=p) ans+=string(r+s+p,'P');
    else if(s>=p && s>=r) ans+=string(r+s+p,'R');
    else if(p>=r && p>=s) ans+=string(r+s+p,'S');

    cout<<ans<<"\n";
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
