#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,k;
    cin>>n>>k;
    long long x,a,b,c;
    cin>>x>>a>>b>>c;
    long long final_xor=0;
    long long arr[32];
    for(long long i=0;i<32;i++) arr[i]=-1;
    for(long long i=1;i<=n;i++){
        long long temp=x;
        while(temp>0){
            long long bit=__builtin_ctz(temp);
            arr[bit]=i;
            temp&=temp-1;
        }
        if(i>=k){
            long long current_window_or=0;
            long long window_start=i-k+1;
            for(long long bit=0;bit<32;bit++){
                current_window_or|=((arr[bit]>=window_start) << bit);
            }
            final_xor^=current_window_or;
        }
        x=(1LL*a*x+b)%c;
    }
    cout<<final_xor;
    return 0;
}