#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    vector<string> grid(5);
    
    for(auto &x:grid) cin>>x;

    int mini=INT_MAX;

    for(int i=0;i<5;i++){
        int temp=0;
        for(int j=0;j<5;j++){
            if(grid[i][j]=='.') temp++;
        }
        mini=min(temp,mini);
    }

    for(int j=0;j<5;j++){
        int temp=0;
        for(int i=0;i<5;i++){
            if(grid[i][j]=='.') temp++;
        }
        mini=min(mini,temp);
    }
    
    int temp=0;
    for(int i=0;i<5;i++){
        if(grid[i][i]=='.') temp++;
    }

    cout<<min(mini,temp)<<"\n";

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
