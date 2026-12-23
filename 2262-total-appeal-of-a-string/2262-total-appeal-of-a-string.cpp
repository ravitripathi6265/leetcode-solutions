class Solution {
public:
    unordered_map<char,int>m;
   
    long long appealSum(string s) {
        int n= s.size();
        vector<long long >dp(n,-1);
        dp[0] = 1;
        m[s[0]] = 0;
        long long ans = 1;
        for(int i = 1;i<n;i++){
            if(m.find(s[i]) != m.end()){
                dp[i] = dp[i-1] + i - m[s[i]];
            }
            else {
                dp[i] = dp[i-1] + i +1;
            }
            ans+= dp[i];
            m[s[i]] = i;
        }
        return ans;
    }
};