class Solution {
public:
    int countValidStrings(int n, int k) {
        long long vs = 1;
        for (int i = 0; i < n; i++) {
            if (i-k < 0) {
                vs *= 26;
            }
            else {
                vs *= 25;
            }
            vs %= (long long)(pow(10, 9) + (double)7);
        }
        return (long long)vs % (long long)(pow(10, 9) + (double)7);
        
    }
};