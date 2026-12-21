class Solution {
public:
    string removeDuplicateLetters(string s) {
        int n = s.size();
        int count[26] = {0};
        
        for(int i = 0;i<n;i++){
            int index = s[i] - 'a';
            count[index]++;
        }

         int freq[26] = {0};
        string ans = "";
        for(int i = 0;i<n;i++){
            int index = s[i]-'a';
            count[index]--;

            if(freq[index]==1){
                continue;
            }
            while(!ans.empty() && ans.back() > s[i] && count[ans.back()-'a'] >0){
                freq[ans.back()-'a'] = 0;
                 ans.pop_back();
            }
                ans.push_back(s[i]);
                freq[index] = 1;
            }
        
    
        return ans;

    }
};