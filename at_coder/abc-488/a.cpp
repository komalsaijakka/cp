#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve() {
    string s,t,u;
    cin>>s>>t>>u;

    int k1=0,k2=0;
    for(auto x:s){
        if(x==u[0]){
            k1=1;
            break;
        }
    }
    for(auto x:t){
        if(x==u[1]){
            k2=1;
            break;
        }
    }

    if(k1==0 || k2==0){
        cout<<"No"<<endl;
    }
    else{
        cout<<"Yes"<<endl;
    }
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