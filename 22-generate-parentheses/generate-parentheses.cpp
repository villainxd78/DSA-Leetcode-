class Solution {
public:
   void helper(int open, int close, string path, vector<string>&ans){
         if(open== 0 && close == 0){
            ans.push_back(path);
            return ;
         }
         if(open!= 0 ){
            helper(open-1,close,path+"(",ans);
         }
         if(close>open){
            helper(open,close-1,path+")",ans);
         }
   }
    vector<string> generateParenthesis(int n) {
        int open = n;
        int close = n;
        string path = "";
        vector<string>ans;
        
        helper(open,close,path,ans);
        return ans;

    }
};