//*********QUESTION-HERE*********

/*You are given an array a1,a2,…,an
.

For each index i=2,3,…,n
 in order, perform the following:

Define s=a1+a2+…+ai−1
.
Replace ai
 with one of the following three values: ai−s
, ai
, or ai+s
.
Over all possible choices, find the maximum value of max(a1,a2,…,an)
 after the process described above.

Input
Each test contains multiple test cases. The first line contains the number of test cases t
 (1≤t≤104
). The description of the test cases follows.

The first line of each test case contains a single integer n
 (2≤n≤50
).

The second line of each test case contains n
 integers a1,a2,…,an
 (−50≤ai≤50
).

Output
For each test case, output a single integer — the maximum achievable value of max(a1,a2,…,an)
.

Please note that the answer for some test cases won't fit into a 32-bit integer type, so you should use at least a 64-bit integer type in your programming language (like long long in C++).*/

#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n+1);
        for(int i=1;i<n+1;i++) cin>>a[i];
        vector<int> s(n+1,0);
        int flag;
        if(a[n]>0) flag=0;
        else flag=1;
        for(int i=2;i<n;i++){
            s[i]+=a[i-1]+s[i-1];
            if(flag==0){
                a[i]=max({a[i],a[i]-s[i],a[i]+s[i]});
            }
            else{
                a[i]=min({a[i],a[i]-s[i],a[i]+s[i]});
            }
        }
        for(int i=1;i<n+1;i++) cout<<a[i]<<" ";
        cout<<"\n";
        int ma=*max_element(a.begin(),a.end());
        cout<<ma<<"\n";
    }

    return 0;
}