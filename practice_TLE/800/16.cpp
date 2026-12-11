#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll a,b,c,d;
    cin>>a>>b>>c>>d;

    if(b<=d && c<=a+d-b){
        cout<<(d-b)+(a+d-b-c)<<"\n";
        return;
    }

    cout<<"-1"<<"\n";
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
