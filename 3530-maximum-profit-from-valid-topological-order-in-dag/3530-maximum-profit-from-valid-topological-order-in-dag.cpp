class Solution {
public:
    vector<vector<int>>adj;
    int solve(int mask,vector<int>&memo,vector<int>&score,int n,vector<int>&ind){
         if(mask == ((1<<n) -1))return 0;
         if(memo[mask] != -1)return memo[mask];
         int pos = __builtin_popcount(mask)+1;
         int ans = INT_MIN;
         for(int i = 0;i<n;i++){
               if(mask & (1<<i))continue;
               if(ind[i]!= 0)continue;

               for(auto it : adj[i]){
                    ind[it]--;
               }
            ans = max(ans,score[i]*pos+ solve(mask|(1<<i),memo,score,n,ind));
            for(int it : adj[i]){
                ind[it]++;
            }
         }
         return memo[mask] = ans;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
    
      vector<int>ind(n,0);
      for(int i = 0;i<edges.size();i++){
            ind[edges[i][1]]++;
      }
      vector<int>memo(1<<n,-1);
      adj.resize(n);
      for(int i = 0;i<edges.size();i++){
          int u = edges[i][0];
          int v = edges[i][1];
          adj[u].push_back(v);
      }
      return solve(0,memo,score,n,ind);
    }
};