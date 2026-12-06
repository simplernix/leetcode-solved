class Solution {
public:

    bool checkpeak(int i, int mid, vector<vector<int>>& mat, int m, int n) {

        if(i > 0) {
            if(mat[i][mid] < mat[i-1][mid])
                return false;
        }

        if(i < m-1) {
            if(mat[i][mid] < mat[i+1][mid])
                return false;
        }

        if(mid > 0) {
            if(mat[i][mid] < mat[i][mid-1])
                return false;
        }

        if(mid < n-1) {
            if(mat[i][mid] < mat[i][mid+1])
                return false;
        }

        return true;
    }

    vector<int> findPeakGrid(vector<vector<int>>& mat) {

        int m = mat.size();
        int n = mat[0].size();

        int i = 0, j = n-1, mid;

        while(i <= j) {

            mid = i + (j-i)/2;

            int maxi = INT_MIN;
            int row = 0;

            for(int k = 0; k < m; k++) {
                if(mat[k][mid] > maxi) {
                    row = k;
                    maxi = mat[k][mid];
                }
            }

            if(checkpeak(row, mid, mat, m, n)) {
                return {row, mid};
            }

            if(mid > 0 && mat[row][mid-1] > mat[row][mid]) {
                j = mid-1;
            }
            else {
                i = mid+1;
            }
        }

        return {-1, -1};
    }
};