class Solution {
public:
    // Time  : O(mlogm + mlogn)
    // Space : O(n) sorting is log(m) space
    int mostBooked(int n, vector<vector<int>>& meetings) {
        sort(meetings.begin(), meetings.end());
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> min_meetings_end {}; // earliest meeting to end (end time , room number) 
        priority_queue<int, vector<int>, greater<int>> min_rooms {}; // min available rooms
        for (int r = 0; r < n; ++r) min_rooms.push(r);
        vector<int> count(n, 0);
        const int m = meetings.size();
        for(int i = 0; i < m; ++i)
        {
            while(!min_meetings_end.empty() && min_meetings_end.top().first <= meetings[i][0])
            {
                auto [_, room] = min_meetings_end.top(); min_meetings_end.pop();
                min_rooms.push(room);
            }
            if(!min_rooms.empty())
            {
                int available_room = min_rooms.top(); min_rooms.pop();
                min_meetings_end.push(make_pair(meetings[i][1], available_room));
                ++count[available_room];
            } else  {
                auto [end, room] = min_meetings_end.top(); min_meetings_end.pop();
                auto duration = meetings[i][1] - meetings[i][0];
                min_meetings_end.push(make_pair(end + duration, room));
                ++count[room];
            }
        }
        
        return max_element(count.begin(), count.end()) - count.begin();
    }
};