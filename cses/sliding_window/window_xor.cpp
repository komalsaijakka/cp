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
    for(int i=0;i<k;i++){
        q.push_back(v[i]);
        xo^=q.back();
    }
    vector<long long> xors;
    xors.push_back(xo);
    for(int i=k;i<n;i++){
        xo^=q.front();
        q.pop_front();
        xo^=v[i];
        q.push_back(v[i]);
        xors.push_back(xo);
    }
    long long final_xor=0;
    for(auto l:xors) final_xor^=l;
    cout<<final_xor;
    return 0;
}