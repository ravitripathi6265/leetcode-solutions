class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {

        unordered_map<int,int>m;
        int n = -1;
        for(int i = 0;i<edges.size();i++){
              int u = edges[i][0];
              int v = edges[i][1];
              m[u]++;
              m[v]++;
              n = max({n,u,v});
        }
        for(auto it : m){
             if(it.second == n-1)return it.first;
        }
        return -1;


    }
};