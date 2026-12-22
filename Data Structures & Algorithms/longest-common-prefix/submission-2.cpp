class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int min_len = INT_MAX;
        for(const auto& s : strs)
        {
            min_len = min(min_len, (int) s.size());
        }
        string res {};
        for(int i = 0; i < min_len; ++i)
        {
            for(int j = 0; j < strs.size() - 1; ++j)
            {
                if(strs[j][i] != strs[j + 1][i])
                {
                    return res;
                }
            }
            res.push_back(strs[0][i]);
        }
        return res;
    }
};