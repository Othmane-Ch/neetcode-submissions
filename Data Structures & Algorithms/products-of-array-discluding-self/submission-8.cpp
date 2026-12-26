class Solution {
public:
    // Redo
    // Time  : O(n)
    // Space : O(1)
    vector<int> productExceptSelf(vector<int>& nums) {
        const int n = nums.size();
        vector<int> result(n, 1);
        int pre = 1;
        for(int i = 0; i < n; ++i)
        {
            result[i] *= pre;
            pre *= nums[i];
        }
        int suf = 1;
        for(int i = n - 1; i >= 0; --i)
        {
            result[i] *= suf;
            suf *= nums[i];
        }

        return result;
    }
};
