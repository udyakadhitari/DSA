class Solution {
public:
    int minBitFlips(int start, int goal) {
        int xorVal = start ^ goal;
        int flips = 0;
        while (xorVal) {
            xorVal &= (xorVal - 1);
            flips++;
        }
        return flips;
    }
};
