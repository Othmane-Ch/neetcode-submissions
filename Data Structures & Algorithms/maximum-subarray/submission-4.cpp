class Solution {
public:
    // Kadan : remove negative prefix
    // Time  : O(n)
    // Space : O(1)
    int maxSubArray(vector<int>& nums) {
        int res = nums[0];
        int sum = 0;
        for(int i = 0; i < nums.size(); ++i)
        {
            if(sum  < 0)
            {
                sum = 0;
            }
            sum += nums[i];
            res = max(res, sum);
        }
        return res;
    }
};
