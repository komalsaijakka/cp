#include <bits/stdc++.h>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    int k=n;
    int l=m%n,g=m%n;
    while(l){
        cout<<(m/n)+1<<"\n";
        l--;
    }
    n-=g;
    while(n>0){
        cout<<(m/k)<<"\n";
        n--;
    }
    return 0;
}
