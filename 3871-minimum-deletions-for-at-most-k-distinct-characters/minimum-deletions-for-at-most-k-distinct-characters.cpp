class Solution {
public:
    int minDeletion(string s, int k) {
        int count[26] = {0};
        int ans = 0;

        for(int i = 0 ;i<s.size();i++){
            int index = s[i] - 'a';
            count[index]++;
        }
        sort(begin(count),end(count));
        return accumulate(begin(count),end(count)-k,0);
    }
};