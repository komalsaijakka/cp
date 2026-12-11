#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve() {
    int n;
    cin>>n;

    vector<int> p(n+1);

    for(int i=1;i<=n;i++){
        int a;
        cin>>a;
        
        p[a]=i;//position vector
    }

    ll ans=0;
    int curr=1;

    for(int i=n;i>=1;i--){
        ans+=abs(curr-p[i]);
        curr=p[i];
    }

    cout<<ans<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}