class Solution {
public:
    // Time  : O(n + m)
    // Spqce : O(1)
    bool isSubsequence(string s, string t) {
        int ns = s.size(), nt = t.size();
        if(!ns) return true;
        int i = 0, j = 0;
        while(i < nt)
        {
            if(t[i] == s[j]) {
                ++j;
            }
            ++i;
        }
        
        return j == ns;
    }
};