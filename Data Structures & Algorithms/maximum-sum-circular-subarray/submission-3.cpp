class Solution {
public:
    // Kadan with a twist : Find global max and global min, and be careful when all numbers are < 0
    // Time  : O(n)
    // Space : O(1)
    int maxSubarraySumCircular(vector<int>& nums) {
        const int n = nums.size();
        int globMax = nums[0], globMin = nums[0];
        int currMax = 0, currMin = 0;
        int total_sum = 0;
        for(const auto& num : nums)
        {
            total_sum += num;
            currMax = max(currMax + num, num);
            currMin = min(currMin + num, num);
            globMax = max(globMax, currMax);
            globMin = min(globMin, currMin);
        }
        return globMax > 0 ? max(globMax, total_sum - globMin) : globMax;
    }
};