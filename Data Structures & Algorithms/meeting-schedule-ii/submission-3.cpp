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
    int minMeetingRooms(vector<Interval>& intervals) {
        sort(intervals.begin(), intervals.end(), [](auto& a, auto& b){ return a.start < b.start;});
        const int n = intervals.size();
        priority_queue<int, vector<int>, greater<int>> min_pq {};
        int rooms = 0;
        for(int i = 0; i < n; ++i)
        {
            if(!min_pq.empty() && min_pq.top() <= intervals[i].start)
            {
                min_pq.pop();
                
            } 
            min_pq.push(intervals[i].end);
        }
        return min_pq.size();
    }
};
