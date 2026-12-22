class Solution {
public:
    int minDeletion(string s, int k) {
         unordered_map<char,int>m;
         for(char c : s){
            m[c]++;
         }
         vector<int>ct;
         for(auto it : m){
            ct.push_back(it.second);
         }
       
        sort(ct.begin(),ct.end(),greater<int>());
        int ans = 0;
        for(int p = k;p<ct.size();p++){
            ans+= ct[p];
        }
        return ans;



    }
};