class Solution {
public:
    // Time  : O(n)
    // Space : O(n)
    bool isConsecutive(vector<int>& nums) {
        const int n = nums.size();
        unordered_map<int, int> count {};
        int min_num = INT_MAX;
        for(int num : nums)
        {
            ++count[num];
            min_num = min(min_num, num);
        }
        for(int i = min_num; i < min_num + n; ++i)
        {
            auto it = count.find(i);
            if(it == count.end() || it->second != 1) return false;
        }
        return true;
    }
};
