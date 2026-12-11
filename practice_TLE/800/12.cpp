#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n;
    cin>>n;
    vector<int> a(n);
    int sum=0;
    int neg_c=0;
    for(auto &x:a){
        cin>>x;
        sum+=x;
        if(x==-1){
            neg_c++;
        }
    }
    
    int min_op=0;

    if(sum>=0 && neg_c%2==0){
        cout<<0<<"\n";
        return;
    }

    while(sum<0){
        sum+=2;
        neg_c--;
        min_op++;
    }

    if(neg_c%2==1){
        min_op++;
    }

    cout<<min_op<<"\n";
    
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
