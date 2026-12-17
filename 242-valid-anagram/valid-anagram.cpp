class Solution {
public:
    bool isAnagram(string s, string t) {
        int n = s.size();
        int m = t.size();
        if(n!=m){
            return false;
        }

        unordered_map<char,int>mp;

        for(auto el : s){
            mp[el]++;
        }

        for(auto  l : t){
            mp[l]--;
        }
       
        for(auto el : mp) {
    if(el.second != 0) {
        return false;
    }
    
    }
return true;
    }
};