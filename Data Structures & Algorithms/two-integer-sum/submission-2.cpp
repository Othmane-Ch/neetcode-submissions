// Redo
// Time  : O(n)
// Space : O(n)
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> table {};
        const int n = nums.size();
        vector<int> result (2, 0);
        for(int i = 0; i < n; ++i)
        {
            auto it = table.find(nums[i]);
            if(it != table.end())
            {
                result[0] = min(i, it->second);
                result[1] = max(i, it->second);
                break;
            } else {
                table[target - nums[i]] = i;
            }
        }
        return result;
    }
};
