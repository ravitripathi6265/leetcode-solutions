class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        
        vector<int> vis(n, 0);
        int sum = 0;

        for (int i = 0; i < n; i++) {
            sum += diff[i];
            vis[i] = (sum > 0);
        }

        int ans = 0;

       
        for (int i = 0; i < n; i++) {
            if (vis[i] == 0) {
                ans++;

                
                int pos = min(i + 1, n - 1);

                int l = max(0, pos - 1);
                int r = min(n - 1, pos + 1);

                for (int j = l; j <= r; j++) {
                    vis[j] = 1;
                }
            }
        }

        return ans;
    }
};