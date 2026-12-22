class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        int len = 2;
        int result = 2;
          
          for(int i = 2;i<n;i++){
            if(nums[i]-nums[i-1]== nums[i-1] - nums[i-2]){
                len++;
                
            }else{
                len = 2;
            }
            result = max(result,min(n,len+1));
          }
          
          for(int i = 1;i+1<n;i++){
            int gap = nums[i+1] - nums[i-1];
              if(gap % 2 != 0){
                continue;
              }
              int diff = gap/2;
              if(nums[i] == nums[i-1] + diff){
                continue;
              }
              int left = 1;
              for(int j = i-1;j>=1 && nums[j] - nums[j-1]==diff ;j--){
                  left++;
              }
              int right = 1 ;
              for(int k = i+1; k+1<n && nums[k+1] - nums[k]==diff ; k++){
                right++;
              }
              result = max(result,right+left+1);
          }
          return result;
    }
};