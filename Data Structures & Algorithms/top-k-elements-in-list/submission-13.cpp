class Solution {
public:
    // Redo
    // Time  : O(n)
    // Space : O(n)
    vector<int> topKFrequent(vector<int>& nums, int k) {
        const int n = nums.size();
        array<int, 2001> count {};
        for(int num : nums)
        {
            ++count[num + 1000];
        }
        vector<vector<int>> bucket(n + 1, vector<int>());
        for(int i = 0; i < 2001; ++i)
        {
            if(count[i] > 0)
            {
                bucket[count[i]].push_back(i - 1000);
            }
        }
        vector<int> result {};
        for(int i = n; i > 0 && result.size() != k; --i)
        {
            for(int num : bucket[i])
            {
                result.push_back(num);
                if(result.size() == k) break;
            }
        }
        return result;
    }
};
