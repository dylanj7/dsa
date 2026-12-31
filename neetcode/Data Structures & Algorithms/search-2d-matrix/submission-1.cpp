class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int begin = 0;
        int rows = matrix.size();
        int cols = matrix[0].size();
        int end = (rows*cols)-1;
        return finder(matrix, target, begin, end);
    }


    bool finder(vector<vector<int>>& matrix, int target, int begin, int end){
        int middle = (begin+end)/2;
        int cols = matrix[0].size();
        int row = middle/cols;
        int col = middle % cols;
        int value = matrix[row][col];
        if(begin > end){
            return false;
        }
        if(value == target){
            return true;
        }
        if(value > target){
            return finder(matrix, target, begin, middle-1);
        } else {
            return finder(matrix, target, middle+1, end);
        }
    }

};
