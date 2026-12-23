class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int ans = 0;
        int n = nums.size();
        int i = 0;
        int j = 0;
        int mt = 0;

        while(j < n){
            if(nums[j] == 1){
                j++;
            }
            else {
                if(mt == 0){
                    j++;
                    mt = 1;
                }
                else {
                    while(nums[i] != 0){
                        i++;
                    }
                    i++;      // skip the first zero
                    j++;      // mt stays 1
                }
            }
            ans = max(ans, j - i - 1);
        }
        return ans;
    }
};