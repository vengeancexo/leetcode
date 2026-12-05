class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int top = 0, bottom = matrix.size()-1;
        while(top <= bottom){
            int mid = top+(bottom-top)/2;
            if(target < matrix[mid][0]){
                bottom = mid-1;
            }
            else if(target > matrix[mid][matrix[mid].size()-1]){
                top = mid+1;
            }
            else{
                int left = 0, right = matrix[mid].size()-1;
                while(left <= right){
                    int insidemid = left+(right-left)/2;
                    if(target < matrix[mid][insidemid]){
                        right = insidemid -1;
                    }
                    else if(target > matrix[mid][insidemid]){
                        left = insidemid+1;
                    }
                    else{
                        return true;
                    }
                }
                return false;
            }
        }
        return false;
    }
};
