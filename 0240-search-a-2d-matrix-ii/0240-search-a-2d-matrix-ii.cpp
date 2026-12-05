class Solution {
public:
    int searchMatrix(vector<vector<int>>& matrix, int target) {

        int m = matrix.size() - 1;
        int n = matrix[0].size() - 1;
        int r_idx = 0;
        int c_idx = n;
        while (r_idx <= m && c_idx >= 0) {
            if (matrix[r_idx][c_idx] == target) {
                return true;
            } else if (matrix[r_idx][c_idx] > target) {
                c_idx--;
            } else {
                r_idx++;
            }
        }

        return false;
    }
};