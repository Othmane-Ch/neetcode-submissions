class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        sort(intervals.begin(), intervals.end());
        const int ni = intervals.size(), nq = queries.size();
        vector<vector<int>> queriesWithIdx(nq, vector<int>(2, 0));
        for(int j = 0; j < nq; ++j)
        {
            queriesWithIdx[j][0] = queries[j];
            queriesWithIdx[j][1] = j;
        }
        sort(queriesWithIdx.begin(), queriesWithIdx.end());
        vector<int> result(nq, -1);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> min_pq {};
        int i = 0;
        for(int q = 0; q < nq; ++q)
        {
            while(i < ni && intervals[i][0] <= queriesWithIdx[q][0])
            {
                int len = intervals[i][1] - intervals[i][0] + 1;
                min_pq.push(make_pair(len , intervals[i][1]));
                ++i;
            }
            while(!min_pq.empty() && min_pq.top().second < queriesWithIdx[q][0])
            {
                min_pq.pop();
            }
            if(!min_pq.empty())
            {
                result[queriesWithIdx[q][1]] = min_pq.top().first;
            }
        }

        return result;
    }
};
