class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int m = mat.size();
        int n = mat[0].size();

        // Check if the total number of elements matches
        if (m * n != r * c) {
            return mat;
        }

        vector<vector<int>> reshaped(r, vector<int>(c));

        for (int idx = 0; idx < m * n; ++idx) {
            // Map 1D index to 2D coordinates in mat and reshaped
            reshaped[idx / c][idx % c] = mat[idx / n][idx % n];
        }

        return reshaped;
    }
};