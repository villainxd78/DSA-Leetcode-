class Solution {
    int solve ( int st, int end, vector<vector<int>>&dp,string &s){
           if(st==end){
            return 1;
           }
           if(st>end){
            return 0;
           }
            
           if(dp[st][end] != -1){
            return dp[st][end];
           }
           if(s[st] == s[end]){
            dp[st][end] = 2 + solve(st+1,end-1,dp,s);
           }else{
            dp[st][end] = max(solve(st+1,end,dp,s),solve(st,end-1,dp,s));
           }
           return dp[st][end];
    }
public:
    int longestPalindromeSubseq(string s) {
        int n = s.size();
        vector<vector<int>>dp(n+1,vector<int>(n+1,-1));
        return solve(0,n-1,dp,s);
    }
};