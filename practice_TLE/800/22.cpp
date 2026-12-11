#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin>>n;

    string s;

    int ans=0;
    int x=1;
    while(x<=n){
        s=to_string(x);
        int count=0;
        for(int i=0;i<(int)s.length();i++){
            if(count>1){
                break;
            }
            if(s[i]>'0') count++;
        }
        if(count<=1) ans++;
        x++;
    }

    cout<<ans<<"\n";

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
