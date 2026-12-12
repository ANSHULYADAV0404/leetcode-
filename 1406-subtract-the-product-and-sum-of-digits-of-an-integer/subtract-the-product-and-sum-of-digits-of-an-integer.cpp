class Solution {
public:
    int sum = 0;
    int pro = 1;
    int subtractProductAndSum(int n) {
        while (n > 0) {
            int di = n % 10;
            sum += di;
            pro = pro * di;
            n = n / 10;
        }

        return pro - sum;
    }
};