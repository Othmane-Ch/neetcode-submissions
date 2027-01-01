class Solution {
public:
    // Time  : O(n)
    // Space : O(1)
    bool isSubsequence(string s, string t) {
        const int ns = s.size();
        const int nt = t.size();
        if(ns > nt) return false;
        int j = 0;
        for(int i = 0; i < nt; ++i)
        {
            if(t[i] == s[j])
            {
                ++j;
            }
        }
        return j == ns;
    }
};