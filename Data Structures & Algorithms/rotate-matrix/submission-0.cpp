class Solution {
public:
    // transpose then reverse
    // Time  : O(n²)
    // Space : O(1)
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for(int r = 0; r < n; ++r)
        {
            for(int c = r; c < n; ++c)
            {
                swap(matrix[r][c],matrix[c][r]);
            }
        }

        for(auto& row : matrix)
        {
            reverse(row.begin(), row.end());
        }
    }
};
