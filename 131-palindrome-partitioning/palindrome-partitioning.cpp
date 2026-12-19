class Solution {
public:
  bool ispalindrome(string &s, int st, int end){
     while(st < end) {
            if(s[st] != s[end]) {
                return false;
            }
            st++;
            end--;
        }
        return true;
  }
   void solve( int idx ,string &s,vector<string>&path,vector<vector<string>>&ans){
     int n = s.size();
       if(idx == n){
        ans.push_back(path);
        return ;
       }
       for(int i = idx ;i<n;i++){
        if(ispalindrome(s,idx,i)){
            path.push_back(s.substr(idx,i-idx+1));
            solve(i+1,s,path,ans);
            path.pop_back();
        }
       }
   }
    vector<vector<string>> partition(string s) {
       
        vector<vector<string>>ans;
        vector<string>path;
       solve(0,s,path,ans);
       return ans;

    }
};