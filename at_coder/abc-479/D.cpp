//*********QUESTION-HERE*********

/*Problem Statement
There are 
N squares arranged in a row, numbered 
1,2,…,N from left to right.

When you are on square 
i, you can make one of the following moves.

Choose an integer 
j such that 
1≤j<i, and move to square 
j. The cost of this move is 
L 
i
​
 .

Choose an integer 
j such that 
i<j≤N, and move to square 
j. The cost of this move is 
R 
i
​
 .

You are given 
Q queries. Answer each of them. Each query is in the following format.

Integers 
s and 
t are given. Find the minimum total cost required to reach square 
t from square 
s by repeatedly making moves.
Constraints
2≤N≤3×10 
5
 
1≤Q≤3×10 
5
 
1≤L 
i
​
 ≤10 
9
  
(2≤i≤N)
1≤R 
i
​
 ≤10 
9
  
(1≤i≤N−1)
1≤s,t≤N for each query.
s

=t for each query.
All input values are integers.*/

#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n,q;
    cin>>n>>q;
    vector<long long> l(n+1),r(n+1);
    for(long long i=2;i<=n;i++) cin>>l[i];
    for(long long i=1;i<n;i++) cin>>r[i];
    const long long INF=(1LL<<62);
    vector<long long> prefix_min(n+1,INF),suffix_min(n+2,INF);
    for(long long i=1;i<n;i++){
        prefix_min[i]=min(r[i],prefix_min[i-1]);
    }
    for(long long i=n;i>=2;i--){
        suffix_min[i]=min(suffix_min[i+1],l[i]);
    }
    while(q--){
        long long s,t;
        cin>>s>>t;
        long long ans=INF;
        if(s>t){          
            ans=l[s];
            if(s<n) ans=min(ans,r[s]+suffix_min[s+1]);
            if(t>1) ans=min(ans,l[s]+prefix_min[t-1]);
        }
        else{
            ans=r[s];
            if(s>1) ans=min(ans,l[s]+prefix_min[s-1]);
            if(t<n) ans=min(ans,r[s]+suffix_min[t+1]);
        }
        cout<<ans<<"\n";
    }

    return 0;
}