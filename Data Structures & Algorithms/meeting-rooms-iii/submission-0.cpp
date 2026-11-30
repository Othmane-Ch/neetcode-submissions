class Solution {
public:
    int mostBooked(int n, vector<vector<int>>& meetings) {
        sort(meetings.begin(), meetings.end());
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> min_pq {};
        priority_queue<int, vector<int>, greater<int>> min_rooms {};
        for (int r = 0; r < n; ++r) min_rooms.push(r);
        vector<int> rooms(n, 0);
        int max_meeting = 0;
        const int m = meetings.size();
        for(int i = 0; i < m; ++i)
        {
            while(!min_pq.empty() && min_pq.top().first <= meetings[i][0])
            {
                auto [_ , room] = min_pq.top();min_pq.pop();
                min_rooms.push(room);
            }
            int start = meetings[i][0];
            int duration = meetings[i][1] - meetings[i][0];
            int available_room;

            if (!min_rooms.empty())
            {
                // A room is free: take the smallest-numbered one, start on time
                available_room = min_rooms.top(); min_rooms.pop();
                min_pq.push({start + duration, available_room});
            }
            else
            {
                // All rooms are busy: wait for the room that frees up first
                auto [end, room] = min_pq.top(); min_pq.pop();
                available_room = room;
                min_pq.push({end + duration, available_room});   // delayed, same duration
            }
            ++rooms[available_room];
            max_meeting = max(max_meeting, rooms[available_room]);
        }
        int res = 0;
        for(int i = 0; i < n; ++i)
        {
            if(max_meeting == rooms[i])
            {
                res = i;
                break;
            }
        }
        return res;
    }
};