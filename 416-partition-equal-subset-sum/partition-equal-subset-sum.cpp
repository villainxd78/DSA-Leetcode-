class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int totalsum = 0;
        for(int i = 0;i<n;i++){
             totalsum+= nums[i];
        }
         if (totalsum % 2 != 0)
          return false;
        int target = totalsum / 2;
        
        vector<vector<int>>dp(n+1,vector<int>(target+1,0));
        for(int i = 1;i<n+1;i++){
            for(int j = 1;j<target+1;j++){
                 int val = nums[i-1];
                 if(val<=j){
                    dp[i][j] = max(dp[i-1][j-val]+val, dp[i-1][j]);
                 }else{
                    dp[i][j] = dp[i-1][j];
                 }
            }
        }
         return dp[n][target] == target;
    }
};