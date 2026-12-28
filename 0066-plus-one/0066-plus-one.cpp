class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int size = digits.size();
        if (digits[size - 1] < 9)
            digits[size - 1] = digits[size - 1] + 1;
        else if (digits[size - 1] == 9) {
            int i = size - 1;
            while (digits[i] >= 9) {
                digits[i] = 0;
                if (i - 1 < 0) {
                    digits[0] = 1;
                    digits.push_back(0);
                    return digits;
                }
                digits[i - 1] = digits[i - 1] + 1;
                i--;
                if(digits[i]==9) return digits;
            }
        }
        return digits;
    }
};