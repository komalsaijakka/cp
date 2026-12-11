#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,k;
    cin>>n>>k;
    long long x,a,b,c;
    cin>>x>>a>>b>>c;
    vector<long long> v(n);
    v[0]=x;
    for(long long i=1;i<n;i++){
        v[i]=(a*v[i-1]+b)%c;
    }
    long long sums=0;
    for(long long i=0;i<k;i++){
        sums+=v[i];
    }
    long long xo=0;
    xo^=sums;
    long long left=0;
    for(long long i=k;i<n;i++){
        sums-=v[left];
        left++;
        sums+=v[i];
        xo^=sums;
    }
    cout<<xo;
    return 0;
}