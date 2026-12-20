class Solution {
public:
    int findMin(vector<int>& nums) {
        int left = 0, right = nums.size() - 1;

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] > nums[right]) {
                // mid is in the left (bigger) part, so the min is to the right of mid
                left = mid + 1;
            } else if (nums[mid] < nums[right]) {
                // mid is in the right (smaller) part, so the min is at mid or to its left
                right = mid;
            } else {
                // nums[mid] == nums[right]: can't tell which side, so shrink by one
                right--;
            }
        }
        return nums[left];
    }
};
