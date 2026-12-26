class Solution {
public:
    vector<vector<int>> spiralMatrixIII(int rows, int cols,
                                        int rStart, int cStart) {

        vector<vector<int>> ans;

        int dr[] = {0, 1, 0, -1};
        int dc[] = {1, 0, -1, 0};

        int r = rStart;
        int c = cStart;

        int step = 1;
        int direction = 0;

        ans.push_back({r, c});

        while (ans.size() < rows * cols) {

            for (int turn = 0; turn < 2; turn++) {

                for (int j = 0; j < step; j++) {

                    r += dr[direction];
                    c += dc[direction];

                    if (r >= 0 && r < rows &&
                        c >= 0 && c < cols) {

                        ans.push_back({r, c});
                    }
                }

                direction = (direction + 1) % 4;
            }

            step++;
        }

        return ans;
    }
};