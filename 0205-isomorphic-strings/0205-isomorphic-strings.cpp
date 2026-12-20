class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if(s.size() != t.size()) {
            return false;
        }

        map<char, char> mp1, mp2;
        for(int i=0; i<s.size(); i++) {
            if(mp1.contains(s[i]) && mp1[s[i]]!=t[i]) {
                return false;
            }

            if(mp2.contains(t[i]) && mp2[t[i]]!=s[i]) {
                return false;
            }


            mp1[s[i]]=t[i];
            mp2[t[i]]=s[i];
        }

        return true;
    }
};