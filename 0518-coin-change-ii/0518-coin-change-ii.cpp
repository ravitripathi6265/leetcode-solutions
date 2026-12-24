class Solution {
public:
    int n;
    vector<vector<int>>dp;
    int solve(int i,int t,int amount,vector<int>&coins){
          if(i<0)return 0;
          if(t == amount) return 1;
          if(dp[i][t] != -1)return dp[i][t];
          int notake = solve(i-1,t,amount,coins);
          int take = 0;
          if(t+coins[i]<= amount){
              take = solve(i,t+coins[i],amount,coins);
          }
          return dp[i][t] = take + notake;
    }
    int change(int amount, vector<int>& coins) {
        n = coins.size();
        dp.assign(n,vector<int>(amount+1,-1));
        int ans = solve(n-1,0,amount,coins);
        return ans;
    }
};