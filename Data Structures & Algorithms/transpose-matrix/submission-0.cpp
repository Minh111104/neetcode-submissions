class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int row = matrix.size();
        int col = matrix[0].size();
        vector<vector<int>> res(col, vector<int>(row));

        for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {
                res[j][i] = matrix[i][j];
            }
        }
        return res;
    }
};

/*
vector<T> a; ---> empty vector
vector<T> a(n) ---> n elements of type T
vector<T> a(n, x) ---> n elements of type T with value x
duong cheo chinh (main diagonal): goc trai sang phai
duong cheo phu (secondary diagonal): goc phai sang trai
*/