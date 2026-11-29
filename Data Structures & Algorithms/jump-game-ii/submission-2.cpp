class Solution {
public:
    // Time  : O(n)
    // Space : O(1)
    int jump(vector<int>& nums) {
        const int n = nums.size();
        int l = 0, r = 0, res = 0, farthest = 0;
        while(r < n - 1)
        {
            for(int i = l; i <= r; ++i)
            {
                farthest = max(farthest, i + nums[i]); // position
            }
            l = r + 1;
            ++res;
            r = farthest;
        }
        return res;
    }
};
