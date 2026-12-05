class Solution {
public:
    int searchMatrix(vector<vector<int>>& matrix, int target) {
        int left = 0;
        int m = matrix.size() - 1;
        int n = matrix[0].size() - 1;
        int r_idx = 0;
        int right = m;
        while(left<=right){
            int mid = left+(right-left)/2;
            if (target >= matrix[mid][0] && target <= matrix[mid][n]) {
                int left_idx = 0;
                int right_idx = n;
                while (left_idx<=right_idx){
                    int mid_idx = left_idx + (right_idx - left_idx) / 2;
                    if (matrix[mid][mid_idx] == target){
                        return true;
                    }
                    else if ( target > matrix[mid][mid_idx]){
                        left_idx = mid_idx + 1;
                    }
                    else{
                        right_idx = mid_idx - 1;
                    }
                }
                return false;
            }
            if (target > matrix[mid][n]){
                left = mid + 1;
            }
            if (target < matrix[mid][0]){
                right = mid - 1;
            }
        }
        return false;
    }
};