class Solution {
public:
    char findTheDifference(string s, string t) {
        unordered_map<char, int> mp;

        for (int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
            mp[t[i]]++;
        }
        mp[t[t.size()-1]]++;

        for(auto it : mp){
            if(it.second%2!=0) return it.first;
        }
        return '0';
    }
};