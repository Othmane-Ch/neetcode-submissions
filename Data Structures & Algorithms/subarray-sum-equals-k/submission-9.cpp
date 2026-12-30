class Solution {
public:
    // Time  : O(n)
    // Space : O(n)
    int subarraySum(vector<int>& nums, int k) {
        const int n = nums.size();
        vector<int> prefixSum(n + 1, 0);
        for(int i = 0; i < n; ++i)
        {
            prefixSum[i + 1] = prefixSum[i] + nums[i];
        }
        unordered_map<int, int> count {};
        int res = 0;
        for(int i = 0; i <= n; ++i)
        {
            auto it = count.find(prefixSum[i] - k);
            if(it != count.end())
            {
                res += it->second;
            }
            ++count[prefixSum[i]];
        }
        return res;
    }
};