#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int l,r;
    cin>>l>>r;

    if(l==r){
        cout<<0<<"\n";
        return;
    }

    if(l>=0){
        if(l==0){
            cout<<r-1<<"\n";
        }
        else{
            cout<<r-l<<"\n";
        }
        return;
    }
    else if(r<=0){
        if(r==0){
            cout<<abs(l)-1<<"\n";
        }
        else{
            cout<<abs(l)-abs(r)<<"\n";
        }
        return;
    }
    else{
        if(abs(l)>abs(r)){
            cout<<abs(l)-abs(r)-1<<"\n";
        }
        else if(abs(l)<abs(r)){
            cout<<abs(r)-abs(l)-1<<"\n";
        }
        else{
            cout<<0<<"\n";
            return;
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
