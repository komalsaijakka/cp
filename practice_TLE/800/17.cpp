#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin>>n;

    vector<int> a(n);

    for(auto &x:a) cin>>x;

    int x=0;

    for(auto g:a) x^=g;

    if(a.size()%2==0){
        if(x==0){
            cout<<"1"<<"\n";
            return;
        }
        else{
            cout<<"-1"<<"\n";
            return;
        }
    }

    cout<<x<<"\n";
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
