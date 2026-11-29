class Solution {
public:
    // Sliding window
    // Time  : O(n)
    // Space : O(n)

    bool canReach(string s, int minJump, int maxJump) {
        if(s.back() != '0') return false;
        const int n = s.size();
        int l = 0, r = 0, farthest = 0;
        vector<bool> reachable(n, false);
        
        reachable[0] = true;
        while(l < n - 1)
        {
            if(reachable[l])
            {
                r =  max(l + minJump, farthest);
                while(min(l + maxJump, n - 1) >= r)
                {
                    reachable[r] = s[r] == '0';
                    ++r;
                    farthest = max(farthest, r);
                }
                if(r == n) break;
            }
            ++l;
        }   
        return reachable[n - 1];
    }
};