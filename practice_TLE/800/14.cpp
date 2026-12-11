#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin>>n;

    vector<int>a(n);

    for(auto &x:a) cin>>x;

    int c1=0,c2=0;

    for(int i=0;i<n;i++){
        if(a[i]==0){
            c1++;
        }
        else{
            c2=max(c2,c1);
            c1=0;
        }
    }
    c2=max(c2,c1);

    cout<<c2<<"\n";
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
