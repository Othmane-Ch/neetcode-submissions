class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        const int ROWS = board.size();
        const int COLS = board[0].size();
        // Rows
        for(int r = 0; r < ROWS; ++r)
        {
            unordered_set<char> uniqueCols {};
            unordered_set<char> uniqueRows {};
            for(int c = 0; c < COLS; ++c)
            {
                // Check Rows (r, c)
                if(board[r][c] != '.')
                {
                    if(board[r][c] > '9' || board[r][c] < '1' || uniqueRows.contains(board[r][c])) return false;
                    uniqueRows.insert(board[r][c]);
                }
                // check Cols (c , r)
                if(board[c][r] != '.')
                {
                    if(board[c][r] > '9' || board[c][r] < '1' || uniqueCols.contains(board[c][r])) return false;
                    uniqueCols.insert( board[c][r]);
                }
            }
        }

        // 3x3 boxes
        const array<int, 3> corners = {0, 3, 6};
        for(int i : corners)
        {
            for(int j : corners)
            {
                unordered_set<char> uniqueBoxes {};
                for(int dr = 0; dr < 3; ++dr)
                {
                    for(int dc = 0; dc < 3; ++dc)
                    {
                        char val = board[i + dr][j + dc];
                        if(val != '.')
                        {
                            if(val > '9' || val < '1' || uniqueBoxes.contains(val)) return false;
                            uniqueBoxes.insert(val);
                        }
                    }
                }
            }
        }

        return true;
    }
};
