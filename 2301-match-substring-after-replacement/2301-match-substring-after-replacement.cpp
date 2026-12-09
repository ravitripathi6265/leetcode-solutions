
class Solution {
public:
    bool istrue(string s, string t, int i, int j,
                bool mp[256][256]) {
        
        while(i >= 0 && j >= 0) {
            
            if(s[i] == t[j] || mp[t[j]][s[i]]) {
                i--;
                j--;
            }
            else {
                return false;
            }
        }

        return j < 0;
    }

    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {
        
        int n = s.size();
        int m = sub.size();

        bool mp[256][256] = {};

        for(auto &v : mappings) {
            mp[v[0]][v[1]] = true;
        }

        for(int i = m-1; i < n; i++) {
            if(istrue(s, sub, i, m-1, mp)) {
                return true;
            }
        }

        return false;
    }
};
