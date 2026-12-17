class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if(nums.size()<=1) {
            return nums.size();
        }

        int left=0;

        for(int right=1; right<nums.size(); right++) {
            if(nums[right] > nums[right-1]) {
                nums[++left]=nums[right];
            }
        }

        return left+1;    
    }
};