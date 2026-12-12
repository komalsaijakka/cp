#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve() {
    int n;
    cin>>n;

    int key;
    cin>>key;
    
    vector<int> a(n);

    for(auto &x:a) cin>>x;

    int low=0;
    int high=n-1;

    while(low<=high){
        
        int mid=low+(high-low)/2;

        if(a[mid]==key){
            cout<<key<<endl;
            return;
        }
        else if(a[mid]<key){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }

    return ;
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