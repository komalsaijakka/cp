#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    string a1,a2;
    cin>>a1>>a2;
    vector<pair<char,char>> v;
    v.push_back({a1[0],a2[0]});
    v.push_back({a1[0],a1[1]});
    v.push_back({a2[1],a2[0]});
    v.push_back({a1[1],a2[1]});
    int falg=0;
    for(auto x:v){
        if(x.first=='A'){
            if(x.second=='D'){
                cout<<"Yes";
                falg=1;
                break;
            }
        }
        else if(x.first=='D'){
            if(x.second=='A'){
                cout<<"Yes";
                falg=1;
                break;
            }
        }
    }
    if(falg==0) cout<<"No";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--) solve();

    return 0;
}
