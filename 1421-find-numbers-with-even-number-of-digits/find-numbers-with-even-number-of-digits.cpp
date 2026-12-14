class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int count = 0;
        for (int i = 0; i < nums.size(); i++) {
            int digit_count = std::to_string(std::abs(nums[i])).length();

            if (digit_count % 2 == 0) {
                count++;
            }
        }
        return count;
    }
};