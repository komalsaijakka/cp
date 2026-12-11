//*********QUESTION-HERE*********

/*Recently, K1o0n bought himself a new expensive printer, which is distinguished by its memory, that is, it may not print immediately. Yesterday, while he was away from his new purchase, his friends used the printer.

There are n
 documents numbered from 1
 to n
. Initially, the printer memory is empty. The friends sequentially performed n
 commands on the printer, where the i
-th command can be one of:

'1'  — scanning. Document i
 is sent to the device memory and is placed on top of everything already there.
'2'  — printing from memory. If the memory is not empty, the device prints the topmost document in memory and removes it from there. Otherwise, the device prints document i
.
'3'  — quick print. The device prints document i
.
Today, the friends came to K1o0n with a complaint — not all documents were printed. Help K1o0n find the indices of all documents that were not printed.

Input
The first line contains an integer t
 (1≤t≤104
) — the number of testcases.

The first line of each testcase contains an integer n
 (1≤n≤2⋅105
) — the number of documents.

The second line of each testcase contains a string s
 of length n
, consisting of the characters '1', '2' and '3' — the friends' commands.

It is guaranteed that the sum of n
 over all testcases does not exceed 2⋅105
.

Output
For each testcase, output two lines.

In the first line — the number k
 of documents that were not printed.

In the second line — their numbers in increasing order, separated by spaces. If k=0
, the second line is empty.*/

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
        string s;
        cin>>s;
        stack<int> st1;
        stack<int> st;
        for(int i=0;i<n;i++){
            if(s[i]=='1'){
                st.push(i+1);
            }
            else if(s[i]=='2'){
                if(!st.empty()){
                    st.pop();
                    st1.push(i+1);
                }
            }
        }
        if(!st.empty() || !st1.empty()){
            vector<int> final;
            while(!st.empty()){
                final.push_back(st.top());
                st.pop();
            }
            while(!st1.empty()){
                final.push_back(st1.top());
                st1.pop();
            }
            sort(final.begin(),final.end());
            cout<<final.size()<<"\n";
            for(int i=0;i<final.size();i++) cout<<final[i]<<" ";
            cout<<"\n";
        }
        else{
            cout<<"0"<<"\n";
            cout<<"\n";
            cout<<"\n";
        }
    }

    return 0;
}