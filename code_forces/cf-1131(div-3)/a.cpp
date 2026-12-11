#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int a,b;
    cin>>a>>b;

    string p,q;
    cin>>p>>q;

    unordered_map<char,int> mp;

    for(auto x:p) mp[x]++;

    for(auto x:q) mp[x]--;

    string ans="";

    for(auto &x:mp){
        if(x.second<0){
            cout<<"NO"<<"\n";
            return;
        }

        ans+=string(x.second,x.first);
    }
    sort(ans.begin(),ans.end());

    if(ans.size()==3 && ans=="isx") cout<<"YES"<<"\n";
    else cout<<"NO"<<"\n";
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
