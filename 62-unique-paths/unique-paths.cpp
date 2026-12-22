class Solution {
public:
    int helper(int r, int c, int m , int n, vector<vector<int>>&dp){
        if(r==m - 1  && c == n - 1 ){
            return 1;
        }
        
        if(r > m-1 || c > n-1){
            return 0;
        }
        if(dp[r][c] != -1){
            return dp[r][c];
        }
        
        int val1 = helper(r+1,c,m,n,dp);
        int val2 = helper(r,c+1,m,n,dp);
        return dp[r][c] = val1 + val2 ;
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>>dp(m+1,vector<int>(n+1,-1));
        return helper(0,0,m,n,dp);
    }
};