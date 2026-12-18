class Solution {
public:
    int n;
    long long solve(int i,int j,vector<int>& nums,vector<int>&cost,int &k,vector<long long>&psum,vector<long long>&csum ,vector<vector<long long>>&dp){
        
        if(i == n)return LLONG_MAX/4;                       
        if(dp[i][j] != -1)return dp[i][j];                  
        long long notake = solve(i+1,j,nums,cost,k,psum,csum,dp);
        long long take  = psum[i+1]*(csum[i+1]-csum[j]) + (long long)k*(csum[n]-csum[j]);   
        if(i+1 < n) take += solve(i+1,i+1,nums,cost,k,psum,csum,dp);                       
        return dp[i][j] = min(notake,take);
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
         n = nums.size();
       vector<long long >psum(n+1,0);
       vector<long long>csum(n+1,0);
       for(int i = 0;i<n;i++){
            psum[i+1] = psum[i]+ nums[i];                  
            csum[i+1] = csum[i]+ cost[i];                   
       }
       vector<vector<long long>>dp(n,vector<long long>(n,-1));  
      long long ans = solve(0,0,nums,cost,k,psum,csum,dp);
      return ans;
    }
};