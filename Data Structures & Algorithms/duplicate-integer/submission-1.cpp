// Redo
// Time  : O(n)
// Space : O(n)
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> unique_nums(nums.begin(), nums.end());
        return unique_nums.size() != nums.size();
    }
};