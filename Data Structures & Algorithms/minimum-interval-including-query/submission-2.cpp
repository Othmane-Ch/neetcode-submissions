class Solution {
public:
    // Time  : O(nlogn + qlogq)
    // Space : O(n + q)
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        sort(intervals.begin(), intervals.end());
        const int ni = intervals.size(), nq = queries.size();
        vector<pair<int,int>> queriesWithIdx(nq, make_pair(0, 0));
        for(int j = 0; j < nq; ++j)
        {
            queriesWithIdx[j].first = queries[j];
            queriesWithIdx[j].second = j;
        }
        sort(queriesWithIdx.begin(), queriesWithIdx.end());
        vector<int> result(nq, -1);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> min_pq {};
        int i = 0;
        for(int q = 0; q < nq; ++q)
        {
            while(i < ni && intervals[i][0] <= queriesWithIdx[q].first)
            {
                int len = intervals[i][1] - intervals[i][0] + 1;
                min_pq.push(make_pair(len , intervals[i][1]));
                ++i;
            }
            while(!min_pq.empty() && min_pq.top().second < queriesWithIdx[q].first)
            {
                min_pq.pop();
            }
            if(!min_pq.empty())
            {
                result[queriesWithIdx[q].second] = min_pq.top().first;
            }
        }

        return result;
    }
};
