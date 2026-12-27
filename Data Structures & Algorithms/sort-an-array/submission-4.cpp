class Solution {
public:
    // Divide and Conquer
    // Time  : O(nlogn)
    // Space : O(n)
    vector<int> sortArray(vector<int>& nums) {
        const int n = nums.size();
        auto merge = [&] (int left, int mid, int right) -> void {
            if(left == right) return;
            vector<int> L(mid - left + 1, 0);
            for(int i = left; i <= mid; ++i)
            {
                L[i - left] = nums[i];
            }
            vector<int> R(right - mid, 0);
            for(int i = mid + 1; i <= right; ++i)
            {
                R[i - mid - 1] = nums[i];
            }
            int i = left;
            int j = 0;
            int k = 0;
            while(j < L.size() && k < R.size())
            {
                if(L[j] <= R[k])
                {
                    nums[i] = L[j];
                    ++j;
                } else {
                    nums[i] = R[k];
                    ++k;
                }
                ++i;
            }
            while(j < L.size())
            {
                nums[i] = L[j];
                ++j;
                ++i;
            }
            while(k < R.size())
            {
                nums[i] = R[k];
                ++k;
                ++i;
            }
        };
        auto mergeSort = [&] (this auto&& self, int l, int r) -> void {
            if(l >= r) return;
            const int mid = l + (r - l)/2;
            self(l, mid);
            self(mid + 1, r);
            merge(l, mid, r);
        };
        mergeSort(0, n - 1);
        return nums;
    }
};