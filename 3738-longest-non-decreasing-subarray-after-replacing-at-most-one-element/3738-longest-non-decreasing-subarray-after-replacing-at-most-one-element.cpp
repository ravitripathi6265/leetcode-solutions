
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 1), right(n, 1);

        int at = 1, ans = 1;

        for(int i = 1; i < n; i++) {
            if(nums[i] >= nums[i-1])
                at++;
            else
                at = 1;

            left[i] = at;
            ans = max(ans, at);
        }

        at = 1;

        for(int i = n-2; i >= 0; i--) {
            if(nums[i] <= nums[i+1])
                at++;
            else
                at = 1;

            right[i] = at;
        }

        for(int i = 0; i < n; i++) {
            int l = (i > 0) ? left[i-1] : 0;
            int r = (i < n-1) ? right[i+1] : 0;

            ans = max(ans, l + 1);
            ans = max(ans, r + 1);

            if(i > 0 && i < n-1 &&
               nums[i-1] <= nums[i+1]) {
                ans = max(ans, l + 1 + r);
            }
        }

        return min(ans, n);
    }
};
