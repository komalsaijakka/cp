#include <bits/stdc++.h>
using namespace std;

bool isvalid(int i,int j,vector<string> &grid,vector<vector<bool>> &vis){
    if(i<0 || i>=grid.size() || j<0 || j>=grid[0].size()) return false;
    if(grid[i][j]=='#' || vis[i][j]) return false;
    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin>>n>>m;
    vector<string> grid(n);
    for(int i=0;i<n;i++){
        cin>>grid[i];
    }

    vector<vector<bool>> vis(n,vector<bool>(m,false));
    //ADDING PARENT HERE
    vector<vector<pair<int,int>>> parent(n,vector<pair<int,int>>(m,{-1,-1}));
    //ADDING MOVE HERE
    vector<vector<char>> move(n,vector<char>(m));

    queue<pair<int,int>> q;
    int si,sj,ei,ej;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(grid[i][j]=='A'){
                si=i;
                sj=j;
            }
            else if(grid[i][j]=='B'){
                ei=i;
                ej=j;
            }
        }
    }
    string dire="UDLR";
    vector<int> dx={-1,1,0,0};
    vector<int> dy={0,0,-1,1};
    q.push({si,sj});
    vis[si][sj]=true;
    while(!q.empty()){
        pair<int,int> curr=q.front();
        q.pop();
        if(curr.first==ei && curr.second==ej){
            break;
        }

        for(int pos=0;pos<4;pos++){
            int n_row=curr.first+dx[pos];
            int n_col=curr.second+dy[pos];
            if(isvalid(n_row,n_col,grid,vis)){

                vis[n_row][n_col]=true;
                //PARENT_UPDATE
                parent[n_row][n_col]={curr.first,curr.second};
                //MOVE_UPDATE
                move[n_row][n_col]=dire[pos];

                q.push({n_row,n_col});
            }
        }
    }
    if(!vis[ei][ej]){
        cout<<"NO\n";
        return 0;
    }
    //RECONSTRUCTION PATH
    string ans="";
    int r=ei,c=ej;
    while(r!=si || c!=sj){
        ans+=move[r][c];
        //PREVIOUS ELEMENT
        auto [pr,pc]=parent[r][c];
        r=pr;
        c=pc;
    }

    reverse(ans.begin(),ans.end());
    cout<<"YES\n";
    cout<<ans.size()<<"\n";
    cout<<ans<<"\n";
    return 0;
}