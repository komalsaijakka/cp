#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve() {
    int n;
    cin>>n;

    vector<int> a(n);

    for(auto &x:a) cin>>x;

    vector<int> v={1,3,4,6,7,9,10,12,13,15,16};

    sort(a.begin(),a.end());

    int t=0;
    for(int i=0;i<v.size();i++){
        for(int j=0;j<n;j++){
            if(v[i]==a[j]){
                cout<<v[i]<<endl;
                t=1;
                break;
            }
        }
        if(t){
            break;
        }
    }
    
    if(t==0) cout<<"-1"<<endl;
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