class Solution {
public:
    // Time  :  O(n)
    // Space :  O(1)
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        int candidate = -1;
        for(int i = 0; i < triplets.size(); ++i)
        {
            bool isCandidate = true;
            for(int j = 0; j < 3; ++j)
            {
                if(triplets[i][j] > target[j])
                {
                    isCandidate = false;
                    break;
                }
            }
            if(isCandidate && candidate != -1) {
                for(int j = 0; j < 3; ++j)
                {
                    triplets[i][j] = max(triplets[i][j], triplets[candidate][j]);
                }
                candidate = i;
            }
            if(isCandidate && candidate == -1)
            {
                candidate = i;
            }
        }
        return candidate >= 0 && triplets[candidate] == target;
    }
};
