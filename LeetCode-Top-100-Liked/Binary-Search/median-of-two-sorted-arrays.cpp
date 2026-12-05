class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m = nums1.size(), n = nums2.size();
        if(m > n){
            swap(nums1, nums2);
            swap(m,n);
        }
        int left = 0, right = m;
        int mid = (m+n+1)/2;
        while(left <= right){
            int i = (left+right)/2, j = mid - i;
            int l1, r1, l2, r2;

            if (i == 0) {
                l1 = INT_MIN;
            }
            else {
                l1 = nums1[i-1];
            }

            if (i == m) {
                r1 = INT_MAX;
            }
            else {
                r1 = nums1[i];
            }

            if (j == 0) {
                l2 = INT_MIN;
            }
            else {
                l2 = nums2[j-1];
            }

            if (j == n) {
                r2 = INT_MAX;
            }
            else {
                r2 = nums2[j];
            }
            if(l1 <= r2 && l2 <= r1) {
                if((m+n) % 2 == 1)
                    return max(l1, l2);

                return ((long long)max(l1, l2) + min(r1, r2)) / 2.0;
            }
            else if(l1 > r2) {
                right = i - 1;
            }
            else {
                left = i + 1;
            }
        }
        return 0.0;
    }
};
