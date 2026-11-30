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
        sort(intervals.begin(), intervals.end(), [&] (const auto& a, const auto& b){return a.start < b.start;});
        priority_queue<int, vector<int>, greater<int>> min_pq {};
        int best = 0;
        for(const auto& interval : intervals)
        {
            while(!min_pq.empty() && min_pq.top() <= interval.start)
            {
                min_pq.pop();
            }
            min_pq.push(interval.end);
            best = max(best, (int) min_pq.size());
        }
        return best;
    }
};
