class Solution {
public:
    int compareVersion(string v1, string v2) {
       int n = v1.size();
       int m = v2.size();
       int i = 0;
       int j = 0;
       string s = "0";
       while(i<n && v1[i]!= '.'){
              
              s.push_back(v1[i]);
              i++;
       }
       int st = stoi(s);
       
       string t = "0";
       while(j<m && v2[j] != '.'){
            
            t.push_back(v2[j]);
            j++;
       }
      int tt = stoi(t);
       if(st>tt)return 1;
       if(st<tt)return -1;
       while(i<n || j<m){
            string s = "0";
            int x = i;
            while(x<n && v1[x] !='.'){
                s.push_back(v1[x]);
                x++;
            }
            i = x+1;
            int st = stoi(s);
            x = j;
            s= "0";
            while(x<m && v2[x] != '.'){
                s.push_back(v2[x]);
                x++;
            }
            j= x+1;
            int tt = stoi(s);
            if(st>tt)return 1;
            if(tt>st)return -1;
            
       }
       return 0;
     
      
    }
};