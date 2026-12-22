class Solution {
public:
    // Redo with Boyre-Moore candidate
    // Time  : O(n)
    // Space : O(1)
    int majorityElement(vector<int>& nums) {
        int candidate1 = nums[0], candidate2 = nums[0];
        int freq1 = 0, freq2 = 0;
        const int n = nums.size();
        for(int i = 0; i < n; ++i)
        {
            if(candidate1 == nums[i])
            {
                ++freq1;
            } else if(candidate2 != candidate1 && candidate2 == nums[i])
            {
                ++freq2;
            } else {
                candidate2 = nums[i];
                freq2 = 1;
            }
        }
        return freq1 > freq2 ? candidate1 : candidate2;
    }
};