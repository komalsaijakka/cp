#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int a,b,x,y;
    cin>>a>>b>>x>>y;
    int ans=0;
    ans=abs(min(a,b)-min(x,y))+abs(max(a,b)-max(x,y));
    cout<<((ans>abs(b-a))?abs(b-a):ans)<<"\n";
}

int main() {

    freopen("teleport.in","r",stdin);
    freopen("teleport.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--) solve();

    return 0;
}
