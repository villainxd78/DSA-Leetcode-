class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        int freq[26] = {0};
        for(int i = 0;i<n;i++){
           freq[s[i]-'a']++;
        }
        vector<int>count;
       for(int i = 0; i < 26; i++){
           if(freq[i] > 0){
        count.push_back(freq[i]);
         }
     } 
        sort(count.begin(),count.end());
        int c = count.size();
        int ans = 0;
        for(int i = 0;i<c-k;i++){
         ans+= count[i];
        }
        return ans;
    }
};