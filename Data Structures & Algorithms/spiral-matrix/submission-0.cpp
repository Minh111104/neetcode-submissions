class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> res;

        int m = matrix.size();
        int n = matrix[0].size();
        int left = 0;
        int top = 0;
        int right = n - 1;
        int bottom = m - 1;

        while (left <= right && top <= bottom) {
            // Traverse left to right
            for (int i = left; i <= right; i++) {
                if (matrix[top][i] != -10) {
                    res.push_back(matrix[top][i]);
                    matrix[top][i] = -10;
                }
            }
            top++;

            // Traverse top to bottom
            for (int i = top; i <= bottom; i++) {
                if (matrix[i][right] != -10) {
                    res.push_back(matrix[i][right]);
                    matrix[i][right] = -10;
                }
            }
            right--;

            // Traverse bottom to left
            for (int i = right; i >= left; i--) {
                if (matrix[bottom][i] != -10) {
                    res.push_back(matrix[bottom][i]);
                    matrix[bottom][i] = -10;
                }
            }
            bottom--;

            // Traverse bottom to top
            for (int i = bottom; i >= top; i--) {
                if (matrix[i][left] != -10) {
                    res.push_back(matrix[i][left]);
                    matrix[i][left] = -10;
                }
            }
            left++;
        }
        return res;
    }
};