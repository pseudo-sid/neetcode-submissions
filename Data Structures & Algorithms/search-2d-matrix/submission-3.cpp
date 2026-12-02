class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size(), cols = matrix[0].size();
        if(target > matrix[rows-1][cols-1] or target < matrix[0][0])
            return false;
        
        int low = 0, high = rows * cols;

        while(low <= high){
            int mid = (low + high)/2;
            int rowIdx = mid/cols, colIdx = mid % cols;
            if(matrix[rowIdx][colIdx] == target)
                return true;
            
            if(matrix[rowIdx][colIdx] < target)
                low = mid+1;
            else
                high = mid-1;
        }

        return false;
    }
};
