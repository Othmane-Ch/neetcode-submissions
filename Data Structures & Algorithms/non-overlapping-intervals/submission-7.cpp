class Solution {
public:
    // Time  : O(nlogn)
    // Space : O(1) extra space
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int res {};
        sort(intervals.begin(), intervals.end());
        const int n = intervals.size();
        int j = 0;
        for(int i = 1; i < n; ++i)
        {
            if(intervals[j][1] <= intervals[i][0]) {
                j = i;
            } else {
                ++res;
                if(intervals[i][1] <= intervals[j][1])
                {
                    j = i;
                }
            }
            
        }
        return res;
    }
};
