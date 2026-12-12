#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve() {
    string s;
    cin>>s;

    string t="";

    set<char> st;

    for(auto x:s) st.insert(x);

    for(auto x:st) t+=x;

    cout<<t<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    //cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}