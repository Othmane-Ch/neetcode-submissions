class Solution {
public:
    // Redo
    // Time  : O(n * m) m is longest string in strs
    // Space : O(n)
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        const int n = strs.size();
        vector<array<int, 26>> vCount(n, array<int, 26>());
        auto encode = [&](const array<int, 26>& count) -> string {
            string key {};
            key.reserve(52);
            for(int i = 0; i < 26; ++i)
            {
                key += to_string(count[i]);
                key.push_back('#'); 
            }
            return key;
        };
        unordered_map<string, vector<string>> groups {};
        for(int i = 0; i < n; ++i)
        {
            for(char c : strs[i])
            {
                ++vCount[i][c - 'a'];
            }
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
