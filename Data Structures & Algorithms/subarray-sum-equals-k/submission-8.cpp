class Solution {
public:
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
            if(count.contains(prefixSum[i] - k))
            {
                res += count[prefixSum[i] - k];
            }
            ++count[prefixSum[i]];
        }
        return res;
    }
};