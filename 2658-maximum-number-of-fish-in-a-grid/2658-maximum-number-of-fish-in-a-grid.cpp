class Solution {
public:
    int n;
    int m;
    int bfs(int i,int j,vector<vector<int>>&grid,vector<vector<int>>&vis){
           vis[i][j] =1 ;
           queue<pair<int,int>>q;
           q.push({i,j});
           int ans = grid[i][j];
           while(!q.empty()){
                int x = q.front().first;
                int y = q.front().second;
                q.pop();
                int px[] = {-1,0,0,1};
                int py[] = {0,-1,1,0};
                for(int k = 0;k<4;k++){
                    int nx = x + px[k];
                    int ny = y + py[k];
                    if(nx>=0 && nx<n && ny>=0 && ny<m && !vis[nx][ny] && grid[nx][ny]>0){
                          ans += grid[nx][ny];
                          q.push({nx,ny});
                          vis[nx][ny] = 1;
                    }
                }

           }
           return ans;
    }
    int findMaxFish(vector<vector<int>>& grid) {
        n = grid.size();
         m = grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));
        int ans = 0;
        for(int i = 0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(grid[i][j]>0 && vis[i][j] == 0){
                      ans = max(ans,bfs(i,j,grid,vis));
                }
            }
        }
        return ans;
    }
};