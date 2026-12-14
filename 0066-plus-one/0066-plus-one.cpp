class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        
        // Traverse from the last digit to the first
        for (int i = n - 1; i >= 0; i--) {
            // If the current digit is less than 9, just add 1 and return
            if (digits[i] < 9) {
                digits[i]++;
                return digits;
            }
            // Otherwise, it becomes 0 and the carry continues to the next digit
            digits[i] = 0;
        }
        
        // If all digits were 9 (e.g., [9, 9] -> [0, 0]), insert 1 at the front
        digits.insert(digits.begin(), 1);
        return digits;
    }
};
