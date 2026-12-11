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
    deque<long long> q;
    long long xo=0;
    for(int i=0;i<n;i++){
        while(!q.empty() && q.front()<=i-k){
            q.pop_front();
        }
        while(!q.empty() && v[q.back()]>=v[i]){
            q.pop_back();
        }
        q.push_back(i);
        if(i>=k-1){
            xo^=v[q.front()];
        }
    }
    cout<<xo;
    return 0;
}