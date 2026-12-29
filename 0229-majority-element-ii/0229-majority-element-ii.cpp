class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int> mp;
        vector<int> ans;

        for(int num: nums) {
            mp[num]++;
        }

        for(auto m: mp) {
            if(m.second>(nums.size()/3)) {
                ans.push_back(m.first);
            }
        }

        return ans;
    }
};