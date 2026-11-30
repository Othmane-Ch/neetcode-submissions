class Solution {
public:
    // Time   : O(n * m)
    // Space  : O(n * m) + O(n + m recursion stack)
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int ROWS = matrix.size();
        int COLS = matrix[0].size();
        vector<int> result {};
        auto row_bound = make_pair(0, ROWS);
        auto col_bound = make_pair(0, COLS);
        auto dfs = [&] (this auto&& self) -> void
        {
            if(row_bound.first >= row_bound.second || col_bound.first >= col_bound.second)
            {
                return;
            }
            int r = row_bound.first, c = col_bound.first;
            // Top Row
            while(c < col_bound.second)
            {
                result.push_back(matrix[r][c]);
                ++c;
            }
            --c;
            ++r;
            // Right Colomn
            while(r < row_bound.second)
            {
                result.push_back(matrix[r][c]);
                ++r;
            }
            --r;
            --c;
            // Bottom Row
            if(row_bound.second - row_bound.first > 1)
            {
                while(c >= col_bound.first)
                {
                    result.push_back(matrix[r][c]);
                    --c;
                }
                ++c;
                --r; 
            }  
            // Left Colomn
            if(col_bound.second - row_bound.first > 1)
            {
                while(r > row_bound.first)
                {
                    result.push_back(matrix[r][c]);
                    --r;
                }
            }  
            ++row_bound.first;  --row_bound.second;
            ++col_bound.first;  --col_bound.second; 
            self();
        };
        dfs();
        return result;
    }
};
