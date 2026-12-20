class Solution {
public:
    bool canConstruct(string ran, string mag) {
          unordered_map<char,int>m;
          int n = ran.size();
          for(char c : mag){
               m[c]++;
          }
          for(char c : ran){
               if(m.find(c) == m.end())return false;
               else {
                   m[c]--;
                   if(m[c] == 0){
                     m.erase(c);
                   }
               }
          }
          return true;
    }
};