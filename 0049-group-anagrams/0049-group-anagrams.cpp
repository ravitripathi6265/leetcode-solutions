class Solution {
public:
   
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>ans;
        int n = strs.size();
        unordered_map<string,vector<string>>m;
        for(string s : strs){
            string t = s;
            sort(t.begin(),t.end());
            m[t].push_back(s);
        }
        for(auto p : m){
              
               ans.push_back(p.second);
        }
       return ans;
    }
};