class Solution {
public:
    vector<int> bsf(int i,int j,vector<vector<int>>&land,vector<vector<int>>&vis,int n,int m ){
         queue<pair<int,int>>q;
         q.push({i,j});
         vis[i][j] =1;
         int r = i;
         int c = j;
         while(!q.empty()){
            int x = q.front().first;
            int y = q.front().second;
            r = max(r,x);
            c = max(c,y);
            q.pop();
            int px[] = {-1,0,0,1};
            int py[] = {0,-1,1,0};
            for(int k = 0;k<4;k++){
                int nx = x + px[k];
                int ny = y + py[k];
                if(nx>=0 && nx<n && ny>=0 && ny<m){
                        if(!vis[nx][ny] && land[nx][ny] == 1){
                            vis[nx][ny] = 1;
                            q.push({nx,ny});
                        }
                  
                }
            }
         }
         
         return {r,c};
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>>ans;
        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i = 0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(land[i][j] == 1){
                    if(!vis[i][j]){
                        vector<int>t = bsf(i,j,land,vis,n,m);
                        ans.push_back({i,j,t[0],t[1]});
                    }
                }
            }
        }
        return ans;

    }
};