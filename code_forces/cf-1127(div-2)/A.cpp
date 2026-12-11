//*********QUESTION-HERE*********

/*You are given n
 integers a1,a2,…,an
 representing points on a number line. Paco has a token that starts at coordinate 0
.

Reflecting the token about a point moves it to the other side of that point, keeping the same distance from it. If the token is already at that point, it stays there.

Paco's token (blue) being reflected about a point (red).
Choose an integer p
. Paco's token is reflected about the points with coordinates p,a1,a2,…,an
, in this order, exactly once each.

Help Paco find p
 such that his token ends at exactly coordinate 0
. This is very important for him. It can be shown that exactly one such integer exists.

Input
Each test contains multiple test cases. The first line contains the number of test cases t
 (1≤t≤104
). The description of the test cases follows.

The first line of each test case contains a single integer n
 (1≤n≤105
).

The second line contains n
 integers a1,a2,…,an
 (−104≤ai≤104
).

It is guaranteed that the sum of n
 over all test cases does not exceed 105
.

Output
For each test case, print the integer p
.*/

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
        vector<int> a(n);
        int sum=0;
        for(int i=0;i<n;i++) cin>>a[i]; 
        for(int i=0;i<n;i++){
            sum+=(pow(-1,i))*a[i];
        }
        cout<<sum<<"\n";
    }

    return 0;
}