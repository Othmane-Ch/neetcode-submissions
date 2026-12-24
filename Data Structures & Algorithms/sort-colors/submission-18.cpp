class Solution {
public:
    void sortColors(vector<int>& nums) {
        const int n = nums.size();
        int l = 0;
        int r = n - 1;
        int i =0;
        while(l <= i && i <= r)
        {
            if(nums[i] == 0 && nums[l] != 0)
            {
                swap(nums[i], nums[l]);
                ++l;
            } 
            else if(nums[i] == 2 && nums[r] != 2)
            {
                swap(nums[i], nums[r]);
                --r;
            }
            else {
                ++i;
                while(l < i && nums[l] == 0) ++l;
                while(i < r && nums[r] == 2) --r;
            }
        }
    }
};