class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int i = 0;
        int j = matrix.size() - 1;

        while(i <= j){
            int mid = (i + j) / 2;

            if(target <= matrix[mid].back() &&
               target >= matrix[mid].front()){

                int x = 0;
                int y = matrix[mid].size() - 1;

                while(x <= y){
                    int mid2 = (x + y) / 2;

                    if(matrix[mid][mid2] == target){
                        return true;
                    }
                    else if(matrix[mid][mid2] > target){
                        y = mid2 - 1;
                    }
                    else{
                        x = mid2 + 1;
                    }
                }
                return false;
            }

            if(target < matrix[mid].front()){
                j = mid - 1;
            }
            else if(target > matrix[mid].back()){
                i = mid + 1;
            }
        }
        return false;
    }
};