class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int t = 0;
        while (numChildren + 1 > 0) {
            numChildren -= 8;
            if (numAdults - 4 < 0) {
                int rem = abs(numAdults - 4);
                numChildren -= rem;
                numAdults = 0;
            }
            else {
                numAdults -= 4;
            }
            if (numChildren + 1 > 0) {
                t+=5;
            }
        }
        return t;
    }
};