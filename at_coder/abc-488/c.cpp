#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve() {
    int n;
    cin>>n;
    string s;
    cin>>s;

    int win_size=0;

    for(auto x:s) if(x=='1') win_size++;

    int left=0;

    int inversions=INT_MAX;

    vector<int> prefix(n+1);

    prefix[0]=0;

    for(int i=0;i<n;i++){
        if(s[i]=='0'){
            prefix[i+1]=prefix[i]+1;
        }
        else{
            prefix[i+1]=prefix[i];
        }
    }

    for(int right=0;right<n;right++){
        if(right-left+1==win_size){
            inversions=min(inversions,prefix[right+1]-prefix[left]);
            left++;
        }
    }

    cout<<inversions<<endl;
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