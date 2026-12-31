
class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int hr) {
        int n = piles.size();
        int l = 1;
        int h = *max_element(piles.begin(), piles.end());
        int ans = INT_MAX;

        while(l <= h) {
            int m = l + (h-l)/2;
            long long a = 0;

            for(int i = 0; i < n; i++) {
                a += (piles[i] + m - 1) / m;
            }

            if(a <= hr) {
                ans = m;
                h = m - 1;
            }
            else {
                l = m + 1;
            }
        }

        return ans;
    }
};
