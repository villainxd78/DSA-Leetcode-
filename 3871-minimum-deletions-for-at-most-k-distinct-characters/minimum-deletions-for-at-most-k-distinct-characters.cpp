class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> count(26);

sort(count.begin(), count.end());
        int ans = 0;

        for(int i = 0 ;i<s.size();i++){
            int index = s[i] - 'a';
            count[index]++;
        }
        sort(count.begin(),count.end());
        return accumulate(begin(count),end(count)-k,0);
    }
};