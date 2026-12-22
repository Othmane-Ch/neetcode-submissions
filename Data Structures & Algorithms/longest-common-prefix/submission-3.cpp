class Solution {
public:
    // Redo 
    // Time  : O(s)
    // Space : O(1) extra space
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";
        string res {};
        for(int i = 0; i < strs[0].size(); ++i)
        {
            for(int j = 0; j < strs.size(); ++j)
            {
                if(i >= strs[j].size() || strs[j][i] != strs[0][i])
                {
                    return res;
                }
            }
            res.push_back(strs[0][i]);
        }
        return res;
    }
};