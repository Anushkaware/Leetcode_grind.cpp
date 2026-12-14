
class Solution {
public:
    vector<vector<int>> imageSmoother(vector<vector<int>>& img) {

        int m = img.size();
        int n = img[0].size();

        vector<vector<int>> ans(m, vector<int>(n, 0));

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                int sum = 0;
                int count = 0;

                for(int x = -1; x <= 1; x++) {
                    for(int y = -1; y <= 1; y++) {

                        int newRow = i + x;
                        int newCol = j + y;

                        if(newRow >= 0 && newRow < m &&
                           newCol >= 0 && newCol < n) {

                            sum += img[newRow][newCol];
                            count++;
                        }
                    }
                }

                ans[i][j] = sum / count;
            }
        }

        return ans;
    }
};
