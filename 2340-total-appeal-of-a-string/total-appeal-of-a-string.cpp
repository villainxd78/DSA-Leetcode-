class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int>lastseen(26,-1);
         long long result = 0; 
        for(int i = 0;i<n;i++){
           int ch = s[i] - 'a';

           int leftstart = i - lastseen[ch];
           int rightstart = n-i;

           result += 1ll *leftstart * rightstart;
           lastseen[ch] = i;
        }
        return result;
    }
};