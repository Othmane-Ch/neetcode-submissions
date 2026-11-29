class Solution {
public:
    // Time  : O(n)
    // Space : O(1)
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        const int n = cost.size();
        int tank = 0;
        int start = 0;
        int surplus = 0;
        for(int i = 0; i < n; ++i)
        {
            surplus += gas[i] - cost[i];
            tank += gas[i] - cost[i];
            if(tank  < 0)
            {
                start = i + 1;
                tank = 0;
            }
        }
        if(surplus < 0 || start == n) return -1;
        return start;
    }
};
