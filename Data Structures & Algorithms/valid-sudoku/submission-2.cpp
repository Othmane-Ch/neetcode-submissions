class Solution {
public:
    // Time   : O(n²)
    // Space  : O(n²)
    bool isValidSudoku(vector<vector<char>>& board) {
        const int n = board.size();
        for(int r = 0; r < n; ++r)
        {
            unordered_set<int> rowHashSet {};
            unordered_set<int> colHashSet {};
            for(int c = 0; c < n; ++c)
            {
                char rowVal = board[r][c];
                if(rowVal != '.')
                {
                    if(rowHashSet.find(rowVal) != rowHashSet.end()) return false;
                    rowHashSet.insert(rowVal);
                }
                char colVal = board[c][r];
                if(colVal != '.')
                {
                    if(colHashSet.find(colVal) != colHashSet.end()) return false;
                    colHashSet.insert(colVal);
                }
            }
        }

        // Boxes
        const array<int, 3> corners {0, 3, 6};
        for(int r : corners)
        {
            for(int c : corners)
            {
                unordered_set<int> boxHashSet {};
                for(int dr = 0; dr < 3; ++dr)
                {
                    for(int dc = 0; dc < 3; ++dc)
                    {
                        char boxVal = board[r + dr][c + dc];
                        if(boxVal != '.')
                        {
                            if(boxHashSet.find(boxVal) != boxHashSet.end()) return false;
                            boxHashSet.insert(boxVal);
                        }
                    } 
                }
            }
        }
        return true;
    }
};
