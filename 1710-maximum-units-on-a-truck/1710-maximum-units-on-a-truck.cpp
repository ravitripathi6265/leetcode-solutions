class Solution {
public:
    int maximumUnits(vector<vector<int>>& bt, int ts) {
        int n = bt.size();
        sort(bt.begin(),bt.end(),[](const vector<int>&a,const vector<int>&b){
            return a[1]>b[1];
        });
        
        int ans =  0;
        for(int i = 0;i<n;i++){
            int m = min(ts,bt[i][0]);
            ans += m*bt[i][1];
            ts= ts-m;
            if(ts == 0)break;
        }
        return ans;
    }
};