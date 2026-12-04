// Problem: Minimum Flips to Make a OR b Equal to c (https://leetcode.com/submissions/detail/2208994935/)
// Runtime: 0 ms | Memory: 7.8 MB

class Solution {
public:
    int minFlips(int a, int b, int c) {
        int flips = 0;

        for (int i = 0; i < 31; ++i) {
            int bitA = (a >> i) & 1;
            int bitB = (b >> i) & 1;
            int bitC = (c >> i) & 1;

            if (bitC == 1) {
                if (bitA == 0 && bitB == 0) {
                    flips += 1;
                }
            } else {
                flips += bitA + bitB;
            }
        }

        return flips;
    }
};