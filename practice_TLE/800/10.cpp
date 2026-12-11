#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n,k,x;
    cin>>n>>k>>x;

    if(x!=1){
        cout<<"YES"<<"\n";
        cout<<n<<"\n";
        while(n--){
            cout<<"1"<<" "; 
        }
        cout<<"\n";
        return;
    }

    else if(k==1 || (k==2 && n%2==1)){
        cout<<"NO"<<"\n";
        return;
    }

    else{
        if(n%2==0){
            cout<<"YES"<<"\n";
            cout<<n/2<<"\n";
            while(n>0){
                cout<<"2"<<" ";
                n-=2;
            }
            cout<<"\n";
        }
        else{
            cout<<"YES"<<"\n";
            cout<<(n-3)/2+1<<" ";
            for(int i=0;i<(n-3)/2;i++){
                cout<<"2"<<" ";
            }
            cout<<"3\n";
        }
    }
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
