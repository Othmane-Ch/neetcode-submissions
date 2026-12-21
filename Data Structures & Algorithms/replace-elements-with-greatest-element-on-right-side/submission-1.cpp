class Solution {
public:
    // Time  : O(n)
    // Space : O(1)
    vector<int> replaceElements(vector<int>& arr) {
        const int n = arr.size();
        int max_right = 0;
        int tmp = arr.back();
        for(int i = n - 2; i >= 0; --i)
        {
            max_right = max(max_right, tmp);
            tmp = arr[i];
            arr[i] = max_right;
        }
        arr[n - 1] = -1;
        return arr;
    }
};