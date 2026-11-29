class Solution {
public:
    // Time  : O(n)
    // Space : O(1)
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        if(accumulate(gas.begin(), gas.end(), 0) < accumulate(cost.begin(), cost.end(), 0)) return -1;
        const int n = cost.size();
        int tank = 0;
        int start = 0;
        for(int i = 0; i <= n; ++i)
        {
            tank += gas[i % n] - cost[i % n];
            if(tank  < 0)
            {
                start = i + 1;
                tank = 0;
            }
        }
        if(start == n) return -1;
        return start;
    }
};
