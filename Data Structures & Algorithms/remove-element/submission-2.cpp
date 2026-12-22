class Solution {
public:
    // Redo
    // Time  : O(n)
    // Space : O(1)
    int removeElement(vector<int>& nums, int val) {
        const int n = nums.size();
        int j = 0;
        for(int i = 0; i < n; ++i)
        {
            if(nums[i] != val)
            {
                nums[j] = nums[i];
                ++j;
            }
        }
        return j;
    }
};