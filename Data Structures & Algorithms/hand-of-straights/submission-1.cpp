class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        const int n = hand.size();
        if(n % groupSize != 0) return false;
        
        unordered_map<int, int> count {};
        int min_num = INT_MAX;
        for(const auto& num : hand)
        {
            min_num = min(min_num, num);
            ++count[num];
        }
        
        for(int num : hand)
        {
            if(!count.contains(num)) continue;
            while(count.contains(num - 1) && count[num - 1] != 0)
            { 
                --num;
            }
            for(int j = 0; j < groupSize; ++j)
            {
                if(!count.contains(num + j)) return false;
                --count[num + j];
                if(count[num + j] == 0) count.erase(num + j);
            }
        }

        return count.empty();
    }
};
