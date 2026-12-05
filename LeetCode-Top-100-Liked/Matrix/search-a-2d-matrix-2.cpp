class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int r = matrix.size() - 1;
        int c = matrix[0].size() - 1;

        while (r >= 0 && c >= 0) {

            if (matrix[r][0] <= target && target <= matrix[r][c]) {
                int left = 0, right = c;

                while (left <= right) {
                    int mid = left + (right - left) / 2;

                    if (matrix[r][mid] == target)
                        return true;
                    else if (matrix[r][mid] < target)
                        left = mid + 1;
                    else
                        right = mid - 1;
                }
            }

            if (matrix[0][c] <= target && target <= matrix[r][c]) {
                int top = 0, bottom = r;

                while (top <= bottom) {
                    int mid = top + (bottom - top) / 2;

                    if (matrix[mid][c] == target)
                        return true;
                    else if (matrix[mid][c] < target)
                        top = mid + 1;
                    else
                        bottom = mid - 1;
                }
            }

            r--;
            c--;
        }

        return false;
    }
};
