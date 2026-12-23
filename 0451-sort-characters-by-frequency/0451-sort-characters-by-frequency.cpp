class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> mp;

        for(int i=0; i<s.size(); i++) {
            mp[s[i]]++;
        }

        vector<pair<char, int>> vec(mp.begin(), mp.end());
        sort(vec.begin(), vec.end(), [](auto& a, auto& b) {
            return a.second > b.second;
        });

        s="";
        for(int i=0; i<vec.size(); i++) {
            for(int j=0; j<vec[i].second; j++) {
                s+=vec[i].first;
            }
        }

        return s;
    }
};