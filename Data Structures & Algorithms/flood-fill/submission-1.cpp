class Solution {
public:
    // Time  : O(R * C)
    // Space : O(R * C)
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        const array<int, 4> dr = {1, -1, 0, 0};
        const array<int, 4> dc = {0, 0, 1, -1};
        int ROWS = image.size();
        int COLS = image[0].size();
        const int startColor =  image[sr][sc];
        auto dfs = [&] (this auto&& self, int r, int c) -> void {
            if(r < 0 || r >= ROWS || c < 0 || c >= COLS || image[r][c] == color || image[r][c] != startColor)
            {
                return ;
            }
            image[r][c] = color;
            for(int i = 0; i < 4; ++i)
            {
                int nr = r + dr[i], nc = c + dc[i];
                self(nr, nc);
            }
        };

        dfs(sr, sc);
        return image;
    }
};