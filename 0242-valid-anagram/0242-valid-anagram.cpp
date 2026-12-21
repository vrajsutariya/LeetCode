class Solution {
public:
    bool isAnagram(string s, string t) {
        // if(s.size() != t.size()) {
        //     return false;
        // }

        // unordered_map<char, int> mp1, mp2;

        // for(int i=0; i<s.size(); i++) {
        //     mp1[s[i]]++;
        //     mp2[t[i]]++;
        // }

        // for(auto el:mp1) {
        //     if(mp2[el.first]!=el.second) {
        //         return false;
        //     }
        // }

        // return true;

        if(s.size() != t.size()) return false;

        int freq[26] = {0};

        for(int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
            freq[t[i] - 'a']--;
        }

        for(int i = 0; i < 26; i++) {
            if(freq[i] != 0) return false;
        }

        return true;
    }
};