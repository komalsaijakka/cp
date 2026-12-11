#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    int n,k;
    cin>>n>>k;
    string s;
    int word_length=0;
    for(int i=0;i<n;i++){
        cin>>s;
        word_length+=s.length();
        if(word_length<=k){
            if(i>0) cout<<" ";
            cout<<s;
        }
        else{
            cout<<"\n";
            cout<<s;
            word_length=s.length();
        }
    }
}

int main() {

    freopen("word.in","r",stdin);
    freopen("word.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--) solve();

    return 0;
}
