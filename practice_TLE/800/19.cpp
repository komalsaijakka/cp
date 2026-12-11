#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin>>n;

    vector<ll> a(n);

    for(auto &x:a) cin>>x;

    vector<ll> pref(n);
    pref[0]=(a[0]==2);

    for(int i=1;i<n;i++) pref[i]=pref[i-1]+(a[i]==2);

    int k=0,flag=0;
    while(k<n-1){
        if(pref[k]==(pref[n-1]-pref[k])){
            flag=1;
        }
        if(flag){
            cout<<k+1<<"\n";
            return;
        }
        k++;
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
