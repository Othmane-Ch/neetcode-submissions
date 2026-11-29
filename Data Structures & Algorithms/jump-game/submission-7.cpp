class Solution {
public:
    // Greedy
    // Time  : O(n)
    // Space : O(1)
    bool canJump(vector<int>& nums) {
        const int n = nums.size();
        int goal = n - 1;
        for(int i = n - 2; i >= 0; --i)
        {
            if(nums[i] + i >= goal)
            {
                goal = i;
            }
        }
        return goal == 0;
    }
};
