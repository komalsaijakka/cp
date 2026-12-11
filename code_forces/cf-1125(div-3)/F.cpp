//*********QUESTION-HERE*********

/*Recently, K1o0n made an impulsive purchase of n
 packs of tea and is now wondering when he will manage to try all the blends. He is picky about tea, so he immediately assigned each pack a strength — an integer ai
.

The packs are arranged on the shelf in the order they were bought, and K1o0n is too lazy to sort them out: when brewing tea, he pours the first j
 packs in order into the teapot, and then adds one more spoon from the pack with number i
. We denote the resulting blend by (i,j)
, and define its strength as the product of the strengths of everything that went into it:

F(i,j)=ai⋅∏k=1jak=ai⋅(a1⋅a2⋅…⋅aj)

K1o0n pours the finished teapot into identical cups: he can pour it into d
 cups if and only if d
 — is a natural divisor of the number F(i,j)
, and each cup gets the same amount. He calls a blend capricious if the number of suitable d
 is odd.

Count how many capricious blends K1o0n can brew, that is, how many pairs (i,j)
 with 1≤i≤n
 and 1≤j≤n
 give an odd number of natural divisors of the number F(i,j)
.

Input
The first line contains an integer t
 (1≤t≤104
) — the number of testcases.

The first line of each testcase contains an integer n
 (1≤n≤2⋅105
) — the number of tea packs.

The second line of each testcase contains n
 integers a1,a2,…,an
 (1≤ai≤106
) — the strengths of the teas.

It is guaranteed that the sum of n
 over all testcases does not exceed 2⋅105
.

Output
For each testcase, output one integer — the number of capricious blends.

Note that the answer may not fit into a 32-bit type. Use a 64-bit type (long long in C++, long in Java).*/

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
        vector<long long> a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        vector<long long> div(n);
        long long temp=1;
        
        
    }

    return 0;
}