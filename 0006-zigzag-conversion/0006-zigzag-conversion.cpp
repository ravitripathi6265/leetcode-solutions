class Solution {
public:
    string convert(string s, int r) {
        vector<string>ans(r);
        int x = 0;
        int d = 1;
        int n = s.size();
        if(r == 1 || s.size()>n)return s;
        for(int i = 0;i<n;i++){
           ans[x]+= s[i];
           if(d == 1 && x<r)x++;
           if(x == r){
               d = -1;
               x--;
           }
           if(d== -1 && x>=0)x--;
           if(x == 0){
               d = 1;
           }

        }
        s = "";
        for(int i = 0;i<r;i++){
            s+= ans[i];
        }
        return s;
    }
};