#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin>>n;

    vector<int> a(n);

    for(auto &x:a) cin>>x;

    if(!is_sorted(a.begin(),a.end())){
        cout<<0<<"\n";
        return;
    }

    vector<int> diff;

    for(int i=1;i<n;i++){
        diff.push_back(((a[i]-a[i-1])/2)+1);
    }

    cout<<*min_element(diff.begin(),diff.end())<<"\n";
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
