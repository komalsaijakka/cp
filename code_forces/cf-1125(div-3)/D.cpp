//*********QUESTION-HERE*********

/*K1o0n volunteered to work as a teaching assistant in the physics department, and he was assigned n
 training laboratories. In the i
-th laboratory, there are three instruments; their readings are ai
, bi
, and ci
. The instruments are distinguishable, and the order in this triple is fixed: the first (ai
), the second (bi
), the third (ci
).

One action is to choose the index of a laboratory i
 and perform exactly one of the three adjustments:

ci+=sgn(ai−bi)
bi+=sgn(ai−ci)
ai+=sgn(bi−ci)
Here sgn(x)
 equals 1
 if x>0
, equals −1
 if x<0
, and equals 0
 if x=0
.

In other words, an adjustment shifts the reading of one instrument by one unit, and the direction of the shift is determined by the difference of the readings of the other two, taken in the order they are written: the earlier one minus the later one.

The actions are performed one after another, and each adjustment looks at the readings that have been obtained by that moment. The same laboratory may be adjusted any number of times, and some may be left untouched altogether; in total, K1o0n is ready to make at most k
 actions across all laboratories.

The work will be evaluated by the worst laboratory:

S=min1≤i≤n(ai+bi+ci),

where the readings are taken after all actions. K1o0n wants to impress his colleagues, so he asks you to find the maximum S
 he can achieve.

Input
The first line contains an integer t
 (1≤t≤104
) — the number of testcases.

The first line of each testcase contains two integers n
 and k
 (1≤n≤2⋅105
, 0≤k≤1018
) — the number of laboratories and the maximum number of actions.

The next n
 lines of each testcase contain three integers ai
, bi
, and ci
 (−109≤ai,bi,ci≤109
).

It is guaranteed that the sum of n
 over all testcases does not exceed 2⋅105
.

Output
For each testcase, output one integer — the maximum achievable value of S
.

Note that the answer may not fit into a 32-bit integer type. Use a 64-bit integer type (long long in C++, long in Java).*/


#include<bits/stdc++.h>
using namespace std;

bool check(long long v,vector<pair<long long ,long long>>& coll,long long k){
            long long cost=0;

            for(auto [extra,sum]:coll){
                if(sum>=v) continue;
                long long need=v-sum+extra;
                if(cost>k-need) return false;
                cost+=need;
            }
            return true;
        }

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        vector<pair<long long,long long>> coll;
        long long s=(long long)2e18;
        for(int i=0;i<n;i++){
            long long a,b,c;
            cin>>a>>b>>c;
            if(a==b && b==c){
                s=min(s,a+b+c);
            }
            else{
                long long penalty=0;
                if(a<=b && b<=c){
                    penalty=2LL*(min(c-b,b-a)+1);
                }
                coll.push_back({penalty,a+b+c});
            }
        }

        long long lo=-2000000000000000000LL;

        while(lo<s){
            long long mid=lo+(s-lo+1)/2;
            if(check(mid,coll,k)) lo=mid;
            else s=mid-1;
        }
        cout<<lo<<"\n";
    }
    

    return 0;
}