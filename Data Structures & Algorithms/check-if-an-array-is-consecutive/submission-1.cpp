class Solution {
public:
    // Time  : O(n)
    // Space : O(1) with cycle sort on nums
    bool isConsecutive(vector<int>& nums) {
        const int n = nums.size();
        int min_num = *min_element(nums.begin(), nums.end());
        for(int i = 0; i < n; ++i)
        {
            while(min_num <= nums[i] && nums[i] < min_num + n && nums[i] != nums[nums[i] - min_num])
            {
                swap(nums[i], nums[nums[i] - min_num]);
            }
        }
        for(int i = min_num; i < min_num + n; ++i)
        {
            if(nums[i - min_num] != i) return false;
        }
        return true;
    }
};
