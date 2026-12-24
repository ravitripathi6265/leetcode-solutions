class Solution {
public:
    int n;
    int solve(int i ,string &s,vector<int>&dp){
           if(i == n)return 1;
           if(dp[i]!= -1)return dp[i];
           int t1 = 0;
           if(s[i]!= '0'){
                t1 =  solve(i+1,s,dp);
           }
           int t2 = 0;
           string x = s.substr(i,2);
           int xx = stoi(x);
           if(xx<=26 && xx>=10 &&  i+1<n){
                 t2 =  solve(i+2,s,dp);
           }
           return dp[i] = t1 + t2;
    }
    int numDecodings(string s) {
      n = s.size();
       if(s[0] == '0' || (n>1 && s[0]>='3' && s[1] == '0'))return 0;
       vector<int>dp(n,-1);
       int ans = solve(0,s,dp);
      return ans;
    }
};