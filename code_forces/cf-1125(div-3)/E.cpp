//*********QUESTION-HERE*********

/*Because of K1o0n's friend Gorilla's rampage, the two main parallel roads were blocked in city X
. Now the residents have to use the old roads connecting the city's buildings.

Along each main road there are n
 buildings. The buildings on the first road belong to companies a1,a2,…,an
. The buildings on the second road belong to companies b1,b2,…,bn
. One company may own several buildings.

The old roads are arranged as follows:

buildings ai
 and bi
 are connected by a road;
buildings ai
 and bi+1
 (i+1≤n
) are connected by a road;
buildings ai
 and bi−1
 (2≤i
) are connected by a road.
All old roads are bidirectional. There are no other available roads in the city.

A road between buildings of the same company has length 2
 kilometers. A road between buildings of different companies has length 1
 kilometer.

K1o0n decided to personally drive around the city and assess the consequences of his friend's mischief. He starts at building a1
 and wants to visit each of the 2n
 buildings exactly once. He may finish the trip at any building.

To make Gorilla think carefully about his behavior, K1o0n took him along and decided to choose the longest route. Find the maximum possible length of their route.

Input
The first line contains an integer t
 (1≤t≤104
) — the number of testcases.

The first line of each testcase contains an integer n
 (1≤n≤2⋅105
) — the number of buildings on each main road.

The second line of each testcase contains n
 integers a1,a2,…,an
 (1≤ai≤109
) — the buildings on the first main road.

The third line of each testcase contains n
 integers b1,b2,…,bn
 (1≤bi≤109
) — the buildings on the second main road.

It is guaranteed that the sum of n
 over all testcases does not exceed 2⋅105
.

Output
For each testcase, output one integer — the longest route that K1o0n can take Gorilla on.*/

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
        vector<long long> a(n),b(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        vector<long long> dp(n);
        long long curr=1+(a[n-1]==b[n-1]);
        dp[n-1]=curr;

        for(int i=n-2;i>=0;i--){
            curr+=1+(a[i]==b[i+1]);
            curr+=1+(a[i+1]==b[i]);
            dp[i]=max(curr,dp[i+1]+1+(a[i]==b[i])+1+(b[i]==a[i+1]));
        }

        cout<<dp[0]<<"\n";

    }
    return 0;
}