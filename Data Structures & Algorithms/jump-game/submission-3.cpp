class Solution {
public:
    // Top-Down DP
    // Time  : O(n²)
    // Space : O(n)
    bool canJump(vector<int>& nums) {
        const int n = nums.size();
        vector<int> memo(n, -1);
        auto dfs = [&](this auto&& self, int i) -> int
        {
            if(i > n - 1 || (i < n - 1 && nums[i] == 0))
            {
                return 0;
            }
            if(i == n - 1) return 1;
            if(memo[i] != -1) return memo[i];
            bool res = false;
            for(int j = 1; j <= nums[i]; ++j)
            {
                if(res) break;
                res = res || self(i + j);
            }
            return memo[i] = res;
        };
        return dfs(0) == 1;
    }
};
