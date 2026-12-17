class Solution {
public:
    int solve(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        int pr = 0;
        while (i < n - 1) {
            int j = i;
            int d = nums[j] - nums[j + 1];
            while (j + 1 < n && nums[j] - nums[j + 1] == d) {
                j++;
            }
            int len = j - i + 1;
            pr = max(pr, min(n, len + 1));

            if (j + 2 < n && nums[j] - nums[j + 2] == 2 * d) {
                int k = j + 2;
                while (k + 1 < n && nums[k] - nums[k + 1] == d) k++;
                pr = max(pr, k - i + 1);
            }
            i = j;
        }
        return pr;
    }

    int longestArithmetic(vector<int>& nums) {
        int a = solve(nums);
        reverse(nums.begin(), nums.end());
        int b = solve(nums);
        return max(a, b);
    }
};