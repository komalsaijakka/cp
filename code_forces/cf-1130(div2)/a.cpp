#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
   int n,k;
   cin>>n>>k;

   vector<int> a(n);

   for(auto &x:a) cin>>x;

   vector<int> g=a;
   sort(g.begin(),g.end());

   if(k==1){
       cout<<"-1"<<"\n";
       return;
   }
    
   vector<int> ori;
   for(int b=1;b<=n;b++){
       vector<int> temp(a.begin(),a.begin()+b);
       sort(temp.begin(),temp.end());
       int mex=b;
       for(int i=0;i<b;i++){
           if(i!=temp[i]){
               mex=i;
               break;
           }
       }
       ori.push_back(mex);
   }
   sort(ori.rbegin(),ori.rend());
   int lid=-1,rid=-1,ma=ori[k-1];
   for(int i=0;i<n;i++){
       for(int j=i+1;j<n;j++){
           vector<int> temp=a; 
           swap(temp[i],temp[j]);
           vector<int> fi;
            for(int b=1;b<=n;b++){
                vector<int> ord(temp.begin(),temp.begin()+b);
                sort(ord.begin(),ord.end());
                int mex=b;
                for(int l=0;l<b;l++){
                    if(l!=ord[l]){
                        mex=l;
                        break;
                    }
                }
                fi.push_back(mex);     
            }
            sort(fi.rbegin(),fi.rend());
            if(ma<fi[k-1]){
                ma=fi[k-1];
                lid=i;
                rid=j;
            }
        }
   }
   if(lid==-1) cout<<"-1"<<"\n";
   else cout<<lid+1<<" "<<rid+1<<"\n";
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
