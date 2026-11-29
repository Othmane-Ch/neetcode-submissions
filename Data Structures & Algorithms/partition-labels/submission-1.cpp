class Solution {
public:
    // Time  : O(n) find last occurences of each char, then track emax of last occurences
    // Space : O(m)
    vector<int> partitionLabels(string s) {
        array<int, 26> last_occurence {};
        const int n = s.size();
        for(int i = 0; i < n; ++i)
        {
            last_occurence[s[i] - 'a'] = i;
        }
        vector<int> result {};
        int sz = 1;
        int occur = 0;
        for(int i = 0; i < n; ++i)
        {
            occur = max(occur, last_occurence[s[i] - 'a']);
            if(i == occur)
            {
                result.push_back(sz);
                sz = 1;
            } else {
                ++sz;
            }

        }
        return result;
    }
};
