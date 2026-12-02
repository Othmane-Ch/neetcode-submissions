class CountSquares {
    int cnt[1001][1001] = {};          // 0 <= x, y <= 1000
    vector<pair<int, int>> pts;        // distinct points seen so far
public:
    CountSquares() {}

    void add(vector<int> point) {
        int x = point[0], y = point[1];
        if (cnt[x][y]++ == 0) pts.push_back({x, y});
    }

    int count(vector<int> point) {
        int x = point[0], y = point[1], res = 0;
        for (auto [px, py] : pts) {                    // (px, py) = diagonal corner
            if (abs(px - x) != abs(py - y) || px == x) continue;
            res += cnt[px][py] * cnt[x][py] * cnt[px][y];
        }
        return res;
    }
};