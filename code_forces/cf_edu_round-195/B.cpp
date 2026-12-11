//*********QUESTION-HERE*********

/**/

#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        set<int> se;
        se.insert(0);
        for(int i=1;i<s.length()-1;i++){
            if(s[i-1]=='0' && s[i]=='1' && s[i+1]=='0') se.insert(-2);
            else if(s[i-1]=='1' && s[i]=='0' && s[i+1]=='1') se.insert(-2);
            else if(s[i-1]=='0' && s[i]=='0' && s[i+1]=='0') se.insert(2);
            else if(s[i-1]=='1' && s[i]=='1' && s[i+1]=='1') se.insert(2);
        }
        cout<<se.size()<<"\n";
    }

    return 0;
}