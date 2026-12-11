class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if(s.size() > t.size())return false;

        int n = t.size();
        int ms = s.size();
        unordered_map<char,vector<int>>m;
        for(int i = 0;i<n;i++){
            m[t[i]].push_back(i);
        }

        int INF = INT_MAX;
        int pr = 0;      
        int pr1 = INF;  
        for(int i = 0;i<ms;i++){
            int npr = INF;    
            int npr1 = INF;  

            if(m.find(s[i]) != m.end()){
                vector<int>& v = m[s[i]];

                // match s[i] normally, no replacement used
                if(pr != INF){
                    auto it = lower_bound(v.begin(), v.end(), pr);
                    if(it != v.end()){
                        int id = *it;
                        npr = id + 1;
                    }
                }

            
                if(pr1 != INF){
                    auto it = lower_bound(v.begin(), v.end(), pr1);
                    if(it != v.end()){
                        int id = *it;
                        npr1 = id + 1;
                    }
                }
            }

        
            if(pr < n){
                npr1 = min(npr1, pr + 1);
            }

            pr = npr;
            pr1 = npr1;

            if(pr == INF && pr1 == INF)return false;
        }
        return true;
    }
};