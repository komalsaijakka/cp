#include <bits/stdc++.h>
using namespace std;
struct state{
    int pos_i;
    int pos_j;
    char entity;
    int count;
};
using ll = long long;

vector<int> dx={-1,1,0,0};
vector<int> dy={0,0,-1,1};

void solve() {
    vector<string> grid(10);
    vector<vector<bool>> vis(10,vector<bool>(10,false));

    for(int i=0;i<10;i++){
        cin>>grid[i];
    }

    int si=-1,sj=-1;

    for(int i=0;i<10;i++){
        for(int j=0;j<10;j++){
            if(grid[i][j]=='B'){
                si=i;
                sj=j;
                break;
            }
        }
        if(si!=-1) break;
    }

    queue<state> q;
    q.push({si,sj,'B',0});
    vis[si][sj]=true;
    while(!q.empty()){
        state curr=q.front();
        q.pop();

        if(grid[curr.pos_i][curr.pos_j]=='L'){
            cout<<curr.count-1<<"\n";
            break;
        }

        for(int i=0;i<4;i++){
            state next;
            next.pos_i=curr.pos_i+dx[i];
            next.pos_j=curr.pos_j+dy[i];

            if(next.pos_i>=10 || next.pos_i<0 || next.pos_j<0 || next.pos_j>=10) continue;

            next.entity=grid[next.pos_i][next.pos_j];
            next.count=curr.count+1;
            if(next.entity!='R' && !vis[next.pos_i][next.pos_j]){
                vis[next.pos_i][next.pos_j]=true;
                q.push(next);
            }
        }
    }
}

int main() {

    freopen("buckets.in","r",stdin);
    freopen("buckets.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;

    while (t--) solve();

    return 0;
}
