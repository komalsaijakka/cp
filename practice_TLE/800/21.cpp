#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin>>n;

    vector<ll> a(n);

    for(auto &x:a) cin>>x;

    int min_op=0;

    ll temp=a[0]%2;
    for(int i=1;i<n;i++){
        
        if(temp==a[i]%2){
            min_op++;
        }
        else{
            temp=a[i]%2;
        }
    
    }

    cout<<min_op<<"\n";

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
