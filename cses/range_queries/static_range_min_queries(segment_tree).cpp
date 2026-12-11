#include <bits/stdc++.h>
using namespace std;
const long long INF=LLONG_MAX;
using ll = long long;

vector<ll> tree;

void build(vector<ll> &a){
    int n=a.size();
    tree.resize(2*n);
    
    copy(a.begin(),a.end(),tree.begin()+n);

    for(int vertex=n-1;vertex>=1;vertex--){
        tree[vertex]=min(tree[2*vertex],tree[2*vertex+1]);
    }
    
}

ll find_min(int l,int r,int n){
    l+=n;
    r+=n;
    ll ans=INF;
    
    while(l<=r){
        if(l%2==1){
            ans=min(ans,tree[l]);
            l++;
        }
        if(r%2==0){
            ans=min(ans,tree[r]);
            r--;
        }
        l/=2;
        r/=2;
    }
    
    return ans;
}

void solve() {
    int n,q;
    cin>>n>>q;

    vector<ll> a(n);

    for(auto &x:a) cin>>x;

    build(a);

    while(q--){
        int l,r;
        cin>>l>>r;
        cout<<find_min(l-1,r-1,n)<<"\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
