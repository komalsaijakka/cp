#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin>>n;

    map<int,int> mp;
    vector<int> a;
    while(n--){
        int x;
        cin>>x;
        a.push_back(x);
        mp[x]++;
    }

    if(mp.size()==1){
        cout<<"-1"<<"\n";
        return;
    }

    vector<int> b,c;

    sort(a.begin(),a.end());

    while(mp[a[a.size()-1]]--){
        c.push_back(a[a.size()-1]);
    }

    for(auto &x:mp){
        while(x.second>0){
            b.push_back(x.first);
            x.second--;
        }
    }

    cout<<b.size()<<" "<<c.size()<<"\n";
    for(auto x:b) cout<<x<<" ";
    cout<<"\n";
    for(auto x:c) cout<<x<<" ";
    cout<<"\n";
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
