//*********QUESTION-HERE*********

/**/

#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAX_N=1e5;
const int LOG=20;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,q;
    cin>>n>>q;
    vector<ll> a(n);
    for(auto &x:a) cin>>x;
    vector<vector<ll>> mini(n,vector<ll>(LOG));

    for(int i=0;i<n;i++){
        mini[i][0]=a[i];
    }

    for(int j=1;j<LOG;j++){
        for(int i=0;i+(1<<j)<=n;i++){
            mini[i][j]=min(mini[i][j-1],mini[i+(1<<j-1)][j-1]);
        }
    }

    

    while(q--){
        ll l,r;
        cin>>l>>r;
        l--;
        r--;
        int k=0;
        while(1<<(k+1)<=r-l+1) k++;
        cout<<min(mini[l][k],mini[r-(1<<k)+1][k])<<"\n";
    }
    return 0;
}