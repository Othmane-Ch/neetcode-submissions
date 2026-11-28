class Solution {
public:
    // Time  : O(n)
    // Space : O(1)
    int maxSubArray(vector<int>& nums) {
        int res = nums[0];
        int sum = nums[0];
        for(int i = 1; i < nums.size(); ++i)
        {
            res = max({res, sum + nums[i], nums[i]});
            if(sum + nums[i] >= 0)
            {
                sum += nums[i];
            } else {
                sum = 0;
            }
        }
        return res;
    }
};
