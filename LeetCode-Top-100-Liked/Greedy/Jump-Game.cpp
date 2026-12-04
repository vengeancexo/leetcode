class Solution {
public:
    int findMax(int i, vector<int>& nums) {
        int maxi = INT_MIN;
        int bestIndex = -1;
        for (int j = i + 1; j < nums.size() && j <= i + nums[i]; j++) {
            if (j + nums[j] >= maxi) {
                maxi = j+nums[j];
                bestIndex = j;
            }
        }
        return bestIndex;
    }

    bool canJump(vector<int>& nums) {
        int i = 0;
        while (i < nums.size() - 1) {
            int nextstep = findMax(i, nums);
            if (nextstep == -1)
                return false;
            i = nextstep;
        }
        return true;
    }
};
