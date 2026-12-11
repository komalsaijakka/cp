#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int a,b;
    int c,d;
    cin>>a>>b>>c>>d;
    //overlap
    int overlap=max(0,min(b,d)-max(a,c));

    //total-overlap

    cout<<(b-a)+(d-c)-overlap;
}

int main() {

    freopen("paint.in","r",stdin);
    freopen("paint.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--) solve();

    return 0;
}
