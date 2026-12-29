class Solution {
public:
    // Redo
    // Time  : O(n)
    // Space : O(n)
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> uNums {};
        for(int num : nums)
        {
            uNums.insert(num);
        }
        int max_len = 0;
        for(int num : uNums)
        {
            if(!uNums.contains(num - 1))
            {
                int len = 1;
                while(uNums.contains(num + len))
                {
                    ++len;
                }
                max_len = max(max_len, len);
            }
        }
        return max_len;
    }
};
