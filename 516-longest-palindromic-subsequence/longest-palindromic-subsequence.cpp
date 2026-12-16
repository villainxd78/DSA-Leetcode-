class Solution {
public:
     int mem(int st, int end ,string &s,vector<vector<int>>&dp){
        int n = s.size();
          if(st == end){
            return 1;
          }
          if(st>end){
            return 0;
          }
          if(dp[st][end]!= -1){
            return dp[st][end];
          }
           
        
             if(s[st]==s[end]){
           dp[st][end] =  2 + mem(st+1,end-1,s,dp);

          }else{
            dp[st][end] =  max(mem(st+1,end,s,dp),mem(st,end-1,s,dp));
          }
            
        
         
         
          return dp[st][end];
   
     }
    int longestPalindromeSubseq(string s) {
        int n = s.size();
        vector<vector<int>>dp(n+1,vector(n+1,-1));
        return mem(0,n-1, s,dp);
    }
};