class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1 = nums1.size(), n2 = nums2.size();

    if (n1 > n2) {
        return findMedianSortedArrays(nums2, nums1);
    }

    int required_numbers = (n1 + n2 + 1) / 2;

    int l1 = INT_MIN, l2 = INT_MIN;
    int r1 = INT_MAX, r2 = INT_MAX;

    int low = 0, high = n1;

    while (low <= high) {

        int mid1 = low + (high - low) / 2;
        int mid2 = required_numbers - mid1;

        l1 = (mid1 == 0) ? INT_MIN : nums1[mid1 - 1];
        l2 = (mid2 == 0) ? INT_MIN : nums2[mid2 - 1];

        r1 = (mid1 == n1) ? INT_MAX : nums1[mid1];
        r2 = (mid2 == n2) ? INT_MAX : nums2[mid2];

        if (l1 > r2) {
            high = mid1 - 1;
        }
        else if (l2 > r1) {
            low = mid1 + 1;
        }
        else {
            if ((n1 + n2) % 2 == 1) {
                return max(l1, l2);
            }

            int first_num = max(l1, l2);
            int second_num = min(r1, r2);

            return ((long long)first_num + second_num) / 2.0;
        }
    }

    return 0.0;
    }
};
