class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int left = 0;
        int right = nums.size() - 1;

        while (left < right) {
            int mid = left + (right - left) / 2;

            // If the middle element is smaller than its right neighbor,
            // a peak must exist on the right side.
            if (nums[mid] < nums[mid + 1]) {
                left = mid + 1;
            } 
            // Otherwise, a peak exists on the left side (including mid).
            else {
                right = mid;
            }
        }

        return left;
    }
};