class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int startCol=0, startRow=0;
        int endCol=matrix[0].size()-1, endRow=matrix.size()-1;
        vector<int> ans;

        while(startRow<=endRow && startCol<=endCol) {
            for(int i=startCol; i<=endCol; i++) {
                ans.push_back(matrix[startRow][i]);
            }

            for(int i=startRow+1; i<=endRow; i++) {
                ans.push_back(matrix[i][endCol]);
            }

            if(startRow < endRow) {
                for(int i = endCol - 1; i >= startCol; i--) {
                    ans.push_back(matrix[endRow][i]);
                }
            }

            if(startCol < endCol) {
                for(int i = endRow - 1; i > startRow; i--) {
                    ans.push_back(matrix[i][startCol]);
                }
            }

            startRow++;
            startCol++;
            endRow--;
            endCol--;
        }

        return ans;
    }
};