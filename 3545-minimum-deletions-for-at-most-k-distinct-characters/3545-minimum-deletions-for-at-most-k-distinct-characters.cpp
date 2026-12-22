class Solution {
public:
    int minDeletion(string s, int k) {
        
        vector<int>ct(26,0);
        for(char c : s){
            ct[c-'a']++;
        }
       
        sort(ct.begin(),ct.end(),greater<int>());
        int ans = 0;
        for(int p = k;p<ct.size();p++){
            ans+= ct[p];
            if(ct[p] == 0)break;
        }
        return ans;



    }
};