/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    // Time  : O(nlogn)
    // Space : O(n)
    bool canAttendMeetings(vector<Interval>& intervals) {
        const int n = intervals.size();
        vector<vector<int>> vInter(n, vector<int>(2, 0));
        for(int i = 0; i < n; ++i)
        {
            vInter[i][0] = intervals[i].start;
            vInter[i][1] = intervals[i].end;
        }
        sort(vInter.begin(), vInter.end());
        
        for(int i = 0; i < n - 1; ++i)
        {
            if(vInter[i][1] > vInter[i + 1][0])
            {
                return false;
            }
        }
        return true;
    }
};
