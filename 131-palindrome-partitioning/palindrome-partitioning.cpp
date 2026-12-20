class Solution {
public:
   void solve(int i,string &s,vector<vector<string>>&result,vector<string>&path,vector<vector<bool>>&dp){
    if(i==s.length()){
        result.push_back(path);
        return ;
    }
       for(int j = i;j<s.length();j++){
        if(dp[i][j]==true){
            path.push_back(s.substr(i,j-i+1));
            solve(j+1,s,result,path,dp);
            path.pop_back();
        }
       }
   }
    vector<vector<string>> partition(string s) {
        int n = s.size();
        vector<vector<bool>>dp(n,vector<bool>(n,false));

        for(int i = 0;i<n;i++){
            dp[i][i] = true;
        }
        for(int len = 2;len<=n;len++){
           for(int i = 0;i<n-len+1;i++){
                 int j = i+len-1;

                 if(s[i]==s[j]){
                    if(len==2){
                        dp[i][j] = true;
                    }
                    else{
                        dp[i][j] = dp[i+1][j-1];
                    }
                 }
           }

           
        }
        vector<vector<string>>result;
        vector<string>path;
        solve(0,s,result,path,dp);
        return result;
    }
};