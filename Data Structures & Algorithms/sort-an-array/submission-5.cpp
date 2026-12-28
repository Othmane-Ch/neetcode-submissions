class Solution {
public:
    // Quick Redo
    vector<int> sortArray(vector<int>& nums) {
        const int n = nums.size();
        auto merge = [&] (int left, int mid, int right) -> void {
            if(left >= right) return ;
            // copy of left side
            vector<int> L(mid - left + 1, 0);
            for(int i = 0; i < mid - left + 1; ++i)
            {
                L[i] = nums[i + left];
            }
            // copy of right side
            vector<int> R(right - mid, 0);
            for(int i = 0; i < right - mid; ++i)
            {
                R[i] = nums[i + mid + 1];
            }
            // merge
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

            // what's left from L
            while(j < L.size())
            {
                nums[i] = L[j];
                ++j;
                ++i;
            }
            // what's left from R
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