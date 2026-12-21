// Redo
// Time  : O(n)
// Space : O(1)
class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;
        array<int, 26> count_s {}, count_t {};
        const int n = s.size();
        for(int i = 0; i < n; ++i)
        {
            ++count_s[s[i] - 'a'];
            ++count_t[t[i] - 'a'];
        }
        return count_s == count_t;
    }
};
