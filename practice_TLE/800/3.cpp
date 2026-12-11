#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    vector<int> a(6);

    vector<string> s(10);

    for(auto &x:s) cin>>x;

    for(int i=0;i<10;i++){
        for(int j=0;j<10;j++){
            if((i==0 && j<=9) || (i==9 && j<=9) || (j==0 && i<=9) || (j==9 && i<=9)){
                if(s[i][j]=='X') a[1]++;
            }
            else if((i==1 && j<=8) || (i==8 && j<=8) || (j==1 && i<=8) || (j==8 && i<=8) ){
                if(s[i][j]=='X') a[2]++;
            }
            else if((i==2 && j<=7) || (i==7 && j<=7) || (j==2 && i<=7) || (j==7 && i<=7)){
                if(s[i][j]=='X') a[3]++;
            }       
            else if((i==3 && j<=6) || (i==6 && j<=6) || (j==3 && i<=6) || (j==6 && i<=6)){
                if(s[i][j]=='X') a[4]++;
            }
            else if((i==4 && j<=5) || (i==5 && j<=5) || (j==4 && i<=5) || (j==5 && i<=5)){
                if(s[i][j]=='X') a[5]++;
            }
        }
    }
    
    int sum=0;

    for(int i=1;i<=5;i++){
        sum+=(i)*(a[i]);
    }
    cout<<sum<<"\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
