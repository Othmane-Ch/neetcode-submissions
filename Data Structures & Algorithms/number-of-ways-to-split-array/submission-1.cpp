class Solution {
public:
    // Time  : O(n)
    // Space : O(n)
    int waysToSplitArray(vector<int>& nums) {
        const int n = nums.size(); 
        vector<int> preSum(n + 1, 0);
        vector<int> sufSum(n + 1, 0);

        for(int i = 0; i < n; ++i)
        {
            preSum[i + 1] = preSum[i] + nums[i];
        }
        for(int i = n; i >= 1; --i)
        {
            sufSum[i - 1] = sufSum[i] + nums[i - 1];
        }
        int res = 0;
        for(int i = 1; i < n; ++i)
        {
            if(preSum[i] >= sufSum[i])
            {
                ++res;
            }
        }
        return res;
    }
};
