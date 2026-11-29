class Solution {
public:
    // Time  : O(nlogn)
    // Space : O(n) extra space
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        const int n = intervals.size();
        vector<vector<int>> result {};
        result.push_back(intervals[0]);
        int i = 1;
        while(i < n)
        {
            if(result.back()[1] < intervals[i][0])
            {
                result.push_back(intervals[i]);
            } else {
                cout << i << endl;
                result.back()[0] = min(intervals[i][0], result.back()[0]);
                result.back()[1] = max(intervals[i][1], result.back()[1]);
            }
            ++i;
        }
        return result;
    }
};
