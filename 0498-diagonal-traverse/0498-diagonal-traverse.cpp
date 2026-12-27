class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {

        int m = mat.size();
        int n = mat[0].size();

        vector<int> ans;

        for (int d = 0; d < m + n - 1; d++) {

            int r, c;

            if (d % 2 == 0) {

                r = min(d, m - 1);
                c = d - r;

                while (r >= 0 && c < n) {

                    ans.push_back(mat[r][c]);

                    r--;
                    c++;
                }
            }
            else {

                c = min(d, n - 1);
                r = d - c;

                while (c >= 0 && r < m) {

                    ans.push_back(mat[r][c]);

                    r++;
                    c--;
                }
            }
        }

        return ans;
    }
};