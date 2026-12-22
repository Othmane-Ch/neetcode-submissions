class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        const int n = strs.size();
        vector<array<int, 26>> vCount(n, array<int, 26>());
        for(int i = 0; i < n; ++i)
        {
            for(char c : strs[i])
            {
                ++vCount[i][c - 'a'];
            }
        }
        auto encode = [&](const array<int, 26>& count) -> string {
            string key {};
            for(int i = 0; i < 26; ++i)
            {
                key += to_string(count[i]) + (char) (i + 'a'); 
            }
            return key;
        };
        unordered_map<string, vector<string>> groups {};
        for(int i = 0; i < n; ++i)
        {
            groups[encode(vCount[i])].push_back(strs[i]);
        }
        vector<vector<string>> result {};
        for(const auto& [_, v] : groups)
        {
            result.push_back(v);
        }
        return result;
    }
};
