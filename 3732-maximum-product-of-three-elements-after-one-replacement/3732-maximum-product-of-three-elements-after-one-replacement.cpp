class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        if(n<3)return 0;
        long long ans =1;
          for(int i = 0;i<n;i++){
            if(nums[i]<0){
                nums[i] = -nums[i];
            }
        }
        sort(nums.begin(),nums.end(),greater<int>());
      
        if(nums[2]<pow(10,5)){
            ans = ans*nums[0];
            ans = ans*nums[1];
            ans = ans*pow(10,5);
        }
        else{
             ans = ans*nums[0];
            ans = ans*nums[1];
            ans = ans*nums[2];
        }
        return ans;
    }
};