#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin>>n;

    vector<ll> a(n);

    for(auto &x:a) cin>>x;

    int flag=0;

    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(gcd(a[i],a[j])<=2) flag=1;
        }
    }

    if(flag==0){
        cout<<"No"<<"\n";
        return;
    }
    cout<<"Yes"<<"\n";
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
