//*********QUESTION-HERE*********

/**/

#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    string s;
    cin>>s;
    long long count=0;
    long long temp=0;
    for(int i=0;i<n;i++){
        if(s[i]=='R'){
            temp++;
        }
        else {
            count=max(count,temp);
            temp=0;
        }
    }
    count=max(count,temp);
    cout<<count<<"\n";
    return 0;
}