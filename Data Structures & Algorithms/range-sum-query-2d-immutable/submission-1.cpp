class NumMatrix {
public:
    vector<vector<int>> preSumMatrix {};
    NumMatrix(vector<vector<int>>& matrix) : preSumMatrix(matrix.size() + 1, vector<int>(matrix[0].size() + 1, 0)) {
        for(int r = 0; r < matrix.size(); ++r)
        {
            for(int c = 0; c < matrix[0].size(); ++c)
            {
                preSumMatrix[r + 1][c + 1] = preSumMatrix[r + 1][c] + matrix[r][c] + preSumMatrix[r][c + 1] - preSumMatrix[r][c]; 
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        return preSumMatrix[row2 + 1][col2 + 1] + preSumMatrix[row1][col1] - preSumMatrix[row2 + 1][col1] - preSumMatrix[row1][col2 + 1]; 
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */