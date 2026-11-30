class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int ROWS = matrix.size();
        int COLS = matrix[0].size();
        vector<vector<int>> res(COLS, vector<int>(ROWS, 0));
        for(int r = 0; r < COLS; ++r)
        {
            for(int c = 0; c < ROWS; ++c)
            {
                res[r][c] = matrix[c][r];
            }
        }
        return res;
    }
};