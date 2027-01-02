class Solution {
public:
    int rec(int left, int right, vector<int>&nums, vector<vector<int>>&dp){
        if(left >right){
            return 0;
        }
        int  n = nums.size();
        int ans = 0;
        if(dp[left][right]!= -1){
            return dp[left][right];
        }
        for(int k = left;k<=right;k++){
            int mx = 0;
            int leftside = rec(left,k-1,nums,dp);
            int rightside = rec(k+1,right,nums,dp);

            int curr = nums[k];

            if(left-1 >= 0){
                curr = curr * nums[left-1];
            }
            if(right + 1 < n){
                curr = curr * nums[right + 1];
            } 
           
           mx = leftside + rightside + curr;
           ans = max(ans,mx);
        }
        return dp[left][right]=ans;
    }
    int maxCoins(vector<int>& nums) {
      
        int n = nums.size();
          vector<vector<int>>dp(n,vector<int>(n,-1));
        return rec(0,n-1,nums,dp);
    }
};