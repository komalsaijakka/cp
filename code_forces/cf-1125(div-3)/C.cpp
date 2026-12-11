//*********QUESTION-HERE*********

/*K1o0n reached the stage where, for complete happiness, he only lacked a musical instrument, and bought a synthesizer second-hand. The instrument has n
 keys, giving a1,a2,…,an
 units of audience love.

Playing one note at a time is boring, so K1o0n learned a single technique — a triad: three keys with one key between each pair, pressed simultaneously. A triad starting at x
 (1≤x≤n−4
) is the keys x
, x+2
, and x+4
, which brings ax+ax+2−ax+4
 units of audience love.

The keys are old, and each can withstand exactly one press. Therefore, K1o0n wants to choose exactly two different triads that do not share any keys. In addition, he wants both triads to bring the same amount of audience love.

Count the number of ways to choose two such triads.

Input
The first line contains an integer t
 (1≤t≤104
) — the number of testcases.

The first line of each testcase contains an integer n
 (6≤n≤2⋅105
) — the number of keys.

The second line of each testcase contains n
 integers ai
 (−104≤ai≤104
) — the units of audience love.

It is guaranteed that the sum of n
 over all testcases does not exceed 2⋅105
.

Output
For each testcase, output one integer — the number of unordered pairs of disjoint triads with equal audience love values.

Note that the answer may not fit into a 32-bit type. Use a 64-bit type (long long in C++, long in Java).*/

#include<bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector<long long> v(n);
        for(long long i=0;i<n;i++){
            cin>>v[i];
        }
        long long count=0;
        unordered_map<long long,long long> mp;
        for(long long i=0;i+4<n;i++){
            long long value=v[i]+v[i+2]-v[i+4];
            count+=mp[value];
            if(i-2>=0){
                long long prev_value=v[i-2]+v[i]-v[i+2];
                if(prev_value==value) count--;
            }
            if(i-4>=0){
                long long prev_value=v[i-4]+v[i-2]-v[i];
                if(prev_value==value) count--;
            }
            mp[value]++;
        }
        cout<<count<<"\n";
    }

    return 0;
}