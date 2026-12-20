class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        vector<vector<int>> rmatrix;
        vector<int> storing;
        int i, j;
        int n = matrix.size();
        int m = matrix[0].size();
        for(j = 0; j < m; j++) {
            for(i = n-1; i >= 0; i--) {
                storing.push_back(matrix[i][j]);
            }
        }
        rmatrix.resize(m, vector<int>(n));
        int currentElement = 0;
        for(i = 0; i < m; i++) {
            for(j = 0; j < n; j++) {
                rmatrix[i][j] = storing[currentElement];
                currentElement++;
            }
        }
        matrix = rmatrix;
    }
};