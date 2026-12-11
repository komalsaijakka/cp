#include <bits/stdc++.h>
using namespace std;

bool isvalid(vector<string> &grid,int i,int j,vector<vector<bool>> &vis){
    if(i<0 || i>=grid.size() || j<0 || j>=grid[0].size()) return false;

    if(grid[i][j]=='#' || vis[i][j]) return false;

    return true;
}

vector<int> dx={-1,1,0,0};
vector<int> dy={0,0,-1,1};

void dfs(int i,int j,vector<string> &grid,vector<vector<bool>> &vis){
    
    vis[i][j]=true;
    
    for(int pos=0;pos<4;pos++){
        if(isvalid(grid,i+dx[pos],j+dy[pos],vis)){
            dfs(i+dx[pos],j+dy[pos],grid,vis);
        }
    }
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
    int count=0;
    vector<vector<bool>> vis(n,vector<bool>(m,false));


    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(!vis[i][j] && grid[i][j]=='.'){
                count++;
                dfs(i,j,grid,vis);
            }
        }
    }
    cout<<count<<"\n";
    return 0;
}