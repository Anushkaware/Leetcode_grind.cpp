class Solution {
public:
    void gameOfLife(vector<vector<int>>& board) {
        int m = board.size();
        int n = board[0].size();

        vector<vector<int>> ans(m, vector<int>(n, 0));

        int dr[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int dc[] = {-1, 0, 1, -1, 1, -1, 0, 1};

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                int count = 0;

                for (int k = 0; k < 8; k++) {
                    int r = i + dr[k];
                    int c = j + dc[k];

                    if (r >= 0 && r < m && c >= 0 && c < n) {
                        if (board[r][c] == 1) {
                            count++;
                        }
                    }
                }

                if (board[i][j] == 1) {
                    if (count == 2 || count == 3) {
                        ans[i][j] = 1;
                    }
                }
                else {
                    if (count == 3) {
                        ans[i][j] = 1;
                    }
                }
            }
        }

        board = ans;
    }
};