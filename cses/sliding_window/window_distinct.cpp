#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,k;
    cin>>n>>k;
    vector<long long> v(n);
    for(long long i=0;i<n;i++){
        cin>>v[i];
    }
    
    vector<long long> temp=v;
    // LINE 16,17,18,19,20 ARE RELATED TO COORDINATE COMPRESSION
    sort(temp.begin(),temp.end());
    temp.erase(unique(temp.begin(),temp.end()),temp.end());
    for(long long i=0;i<n;i++){
        v[i]=lower_bound(temp.begin(),temp.end(),v[i])-temp.begin();
    }
    vector<long long> freq(temp.size(),0);
    long long dis=0;
    for(long long i=0;i<n;i++){
        if(freq[v[i]]<1) dis++;
        freq[v[i]]++;
        if(i>=k){
            freq[v[i-k]]--;
            if(freq[v[i-k]]==0) dis--;
        }
        if(i>=k-1) cout<<dis<<" ";
    }

    return 0;
}