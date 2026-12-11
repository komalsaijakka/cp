//*********QUESTION-HERE*********

/**/

#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin>>n;
    ll sum=0;
    for(ll i=1;i*i<=n;i++){
        if(n%i==0){
            sum+=(i)+(n/i);
        }
    }
    cout<<sum;
    return 0;
}