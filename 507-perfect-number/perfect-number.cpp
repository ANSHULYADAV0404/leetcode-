class Solution {
public:
    long long rem = 0;
    bool checkPerfectNumber(int num) {
        for (int i = 1; i < num; i++) {
            if (num % i == 0) {
                rem += i;
            }
        }

        if (rem == num) {
            return true;
        } else {
            return false;
        }
    }
};