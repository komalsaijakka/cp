#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int a,b,c;
    cin>>a>>b>>c;

    if(c%2==0){
        a+=c/2;
        b+=c/2;
    }
    else{
        a+=(c/2)+1;
        b+=c/2;
    }

    if(a<=b) cout<<"Second"<<"\n";
    else cout<<"First"<<"\n";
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
