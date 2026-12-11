#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

//used only when the range of the number present in the vector or array are not too big

void countingsort(vector<int> &a,int n,int range){

    vector<int> count(range,0);

    vector<int> out(n);

    for(int i=0;i<n;i++) ++count[a[i]];
    
    for(int i=1;i<range;i++) count[i]+=count[i-1];

    for(int i=n-1;i>=0;i--){
        out[count[a[i]]-1]=a[i];
        --count[a[i]];
    }

    for(int i=0;i<n;i++) a[i]=out[i];

}

void solve() {
    int n;
    cin>>n;

    vector<int> a(n);

    for(auto &x:a) cin>>x;

    //enter range here
    int range;

    for(auto x:a) cout<<x<<" ";

    countingsort(a,n,range);

    cout<<endl;
    for(auto x:a) cout<<x<<" ";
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