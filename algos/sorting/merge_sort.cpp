#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void merger(vector<int> &a,int l,int mid,int r){
    
    vector<int> temp(r-l+1);
    int i=l;//for the left part
    int j=mid+1;//for the right part
    int k=0;//for the temp

    while(i<=mid && j<=r){
        if(a[i]<=a[j]){
            temp[k++]=a[i++];
        }
        else{
            temp[k++]=a[j++];
        }
    }

    //remaining elements
    while(i<=mid){
        temp[k++]=a[i++];
    }
    while(j<=r){
        temp[k++]=a[j++];
    }
    k--;

    while(k>=0){
        a[k+l]=temp[k];
        k--;
    }
}

void merge_sort(vector<int> &a,int l,int r){
    
    int mid;

    if(l<r){
        
        int mid=(l+r)/2;

        merge_sort(a,l,mid);
        merge_sort(a,mid+1,r);
        merger(a,l,mid,r);
    }
}

void solve() {
    int n;
    cin>>n;

    vector<int> a(n);

    for(auto &x:a) cin>>x;

    for(auto x:a) cout<<x<<" ";
    
    //merge sort
    merge_sort(a,0,n-1);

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