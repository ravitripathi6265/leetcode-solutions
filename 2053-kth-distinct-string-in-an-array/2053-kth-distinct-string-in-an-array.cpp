class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        for(int i = 0;i<n;i++){
               int c = 0;
               for(int j = i+1;j<n;j++){
                   if(arr[j] == arr[i]){
                       c = 1;
                       break;
                   }
               }
               for(int j = i-1;j>=0;j--){
                    if(arr[j] == arr[i]){
                         c = 1;
                         break;
                    }
               }
               if(c == 0){
                   k--;
                   if(k == 0)return arr[i];
               }
        }
        return "";
    }
};