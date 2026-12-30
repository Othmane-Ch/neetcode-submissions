class Solution {
public:
    // Redo : Boyer-Moore at most two numbers can appear n/3 times
    // Time  : O(n)
    // Space : O(1)
    vector<int> majorityElement(vector<int>& nums) {
        const int n = nums.size();
        const int threshold = n / 3;
        int candidate1 = nums[0], candidate2 = nums[0];
        int freq1 = 0, freq2 = 0;
        for(int i = 0; i < n; ++i)
        {
            if(nums[i] == candidate1)
            {
                ++freq1;
            } 
            else if(candidate2 == nums[i])
            {
                ++freq2;
            } else if(freq1 == 0)
            {
                candidate1 = nums[i];
                freq1 = 1;
            } else if(freq2 == 0)
            {
                candidate2 = nums[i];
                freq2 = 1;
            } 
            else {
                --freq1;
                --freq2;
            }
        }
        freq1 = freq2 = 0;
        // Verify the choice is correct
        for(int i = 0; i < n; ++i)
        {
            if(candidate1 == nums[i])
            {
                ++freq1;
            } 
            else if(candidate2 != candidate1 && candidate2 == nums[i])
            {
                ++freq2;
            }
        }
        vector<int> result {};
        if(freq1 > threshold)
        {
            result.push_back(candidate1);
        }
        if(candidate2 != candidate1 && freq2 > threshold)
        {
            result.push_back(candidate2);
        }
        return result;
    }
};