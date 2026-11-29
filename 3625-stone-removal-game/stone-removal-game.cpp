class Solution {
public:
    bool canAliceWin(int n) {
        if (n < 10) {
            return false;
        } else {
            int removeCount = 10;
            bool aliceTurn = true;

            while (n >= removeCount && removeCount > 0) {
                n -= removeCount;
                removeCount--;
                aliceTurn = !aliceTurn;
            }

            // Jis turn par move nahi ho payi, woh player haar gaya;
            // isliye winner doosra player (!aliceTurn) hai.
            return !aliceTurn;
        }
    }
};