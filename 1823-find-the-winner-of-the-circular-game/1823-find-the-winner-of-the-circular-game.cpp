class Solution {
public:
    int findTheWinner(int n, int k) {
        vector<int>ans(n);
        for(int i = 0;i<n;i++)ans[i] = i+1;
        int c = 0;
        while(ans.size()!= 1){
               int i  = (c+k -1)%ans.size();
               ans.erase(ans.begin()+i);
               c = i%ans.size();

        }
        return ans[0];

    }
};