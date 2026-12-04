class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& mat, int k) {

        int m = mat.size();
        int n = mat[0].size();

        int totalElement = m * n;
        k = k % totalElement;

        vector<vector<int>> ans(m, vector<int>(n));

        int oldIndex = 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                int newIndex = (oldIndex + k) % totalElement;

                int row = newIndex / n;
                int col = newIndex % n;

                ans[row][col] = mat[i][j];

                oldIndex++;
            }
        }

        return ans;
    }
};