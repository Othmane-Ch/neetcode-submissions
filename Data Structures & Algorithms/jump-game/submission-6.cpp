class Solution {
public:
    // Time  : O(n)
    // Space : O(1) 
    bool canJump(vector<int>& nums) {
        const int n = nums.size();
        int farthest = 0;
        for(int i = 0; i < n; ++i)
        {
            if( i > farthest)
            {
                return false;
            }
            farthest = max(farthest, i + nums[i]);
        }
        return true;
    }
};
