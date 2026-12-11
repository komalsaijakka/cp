//*********QUESTION-HERE*********

/**/

#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,q;
    cin>>n>>q;
    vector<ll> given(n);
    for(auto &x:given) cin>>x;
    vector<ll> prefix(n);
    prefix[0]=given[0];
    for(ll i=1;i<n;i++){
        prefix[i]=prefix[i-1]+given[i];
    }
    while(q--){
        ll a,b;
        cin>>a>>b;
        cout<<prefix[--b]-prefix[--a]+given[a]<<"\n";
    }

    return 0;
}