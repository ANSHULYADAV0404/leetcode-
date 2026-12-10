
class Solution {
public:
    vector<int> selfDividingNumbers(int left, int right) {
        vector<int> ans;

        for (int i = left; i <= right; i++) {
            int num = i;
            bool flag = true;

            while (num > 0) {
                int no = num % 10;

                if (no == 0 || i % no != 0) {
                    flag = false;
                    break;
                }

                num = num / 10;
            }

            if (flag) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};
