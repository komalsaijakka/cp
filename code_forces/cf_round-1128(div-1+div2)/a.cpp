//*********QUESTION-HERE*********

/**/

#include<bits/stdc++.h>
using namespace std;
typedef long long  ll;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int left;
        int right;
        int count=0;
        for(int i=0;i<n;i++){
            if(s[i]=='1') count++;
        }
        if(count==1){
            cout<<"0"<<"\n";
            continue;
        }
        else if(count==2){
            cout<<"1"<<"\n";
            continue;
        }
        for(int i=n-1;i>=0;i--){
            if(s[i]=='1'){
                right=i;
                break;
            }
        }
        for(int i=0;i<n;i++){
            if(s[i]=='1'){
                left=i;
                break;
            }
        }
        cout<<right-left<<"\n";
    }

    return 0;
}