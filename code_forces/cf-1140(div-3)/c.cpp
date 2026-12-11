#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve() {
    ll n,x;
    cin>>n>>x;

    vector<ll> a(n);

    for(auto &x:a) cin>>x;

    string ans="-";

    for(ll i=1;i<n;i++){
        if(a[i]>=a[i-1]){
            ans+="-";
        }
        else{
            if(a[i]+x>=a[i-1] && a[i]*x>=a[i-1]){
                if(a[i]+x<=a[i]*x){
                    ans+="+";
                    a[i]+=x;
                }
                else{
                    ans+="*";
                    a[i]*=x;
                }
            }
            else if(a[i]+x>=a[i-1]){
                ans+="+";
                a[i]+=x;
            }
            else if(a[i]*x>=a[i-1]){
                ans+="*";
                a[i]*=x;
            }
            else{
                cout<<"-1"<<endl;
                return;
            }
        }
    }

    cout<<ans<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}