class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int m= s.size();
        if(s== "")return true;
        int n = words.size();
        string x = "";
        for(int i = 0;i<n;i++){
            x = x+words[i];
            if(x == s)return true;
            else {
                if(x.size()>m)return false;
            }
        }
        return false;
    }
};