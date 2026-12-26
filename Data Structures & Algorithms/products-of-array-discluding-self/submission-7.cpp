class Solution {
public:
    // Redo
    // Time  : O(n)
    // Space : O(n)
    vector<int> productExceptSelf(vector<int>& nums) {
        const int n = nums.size();
        vector<int> preProduct(n + 1, 1);
        for(int i = 0; i < n; ++i)
        {
            preProduct[i + 1] = nums[i] * preProduct[i];
        }
        vector<int> sufProduct(n + 1, 1);
        for(int i = n - 1; i >= 0; --i)
        {
            sufProduct[i] = nums[i] * sufProduct[i + 1];
        }
        for(int i = 0; i < n; ++i)
        {
            nums[i] = preProduct[i] * sufProduct[i + 1];
        }
        return nums;
    }
};
