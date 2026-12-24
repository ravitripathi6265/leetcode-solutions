class Solution {
public:
     int n;
     vector<vector<int>>dp;
    int solve(int i,int t,int &amount,vector<int>&coins){
        if(i<0)return 1e9;
        if(t == amount)return 0;
        if(dp[i][t]!= -1)return dp[i][t];
        int take = 1e9;

        if(t+coins[i]<= amount){
            take = 1 + solve(i,t+coins[i],amount,coins);
        }
        int notake = solve(i-1,t,amount,coins);
        return dp[i][t] = min(take,notake);
    }
    int coinChange(vector<int>& coins, int amount) {
        if(amount == 0)return 0;
        n = coins.size();
        dp.assign(n,vector<int>(amount+1,-1));
        int ans = solve(n-1,0,amount,coins);
        if(ans == 1e9)return -1;
        return ans;
        
    }
};