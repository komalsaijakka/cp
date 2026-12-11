#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin>>n;
    vector<string> grid(2);

    for(auto &x:grid) cin>>x;

    int top=0;
    int bot=0;

    for(int i=0;i<2;i++){
        for(int j=0;j<n;j++){
            if(i==0 && grid[i][j]=='f'){
                top++;
            }
            else if(i==1 && grid[i][j]=='f'){
                bot++;
            }
        }
    }
    if(top==0){
        if(n%2==0) cout<<
    }
    cout<<abs(top-bot)<<"\n";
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
