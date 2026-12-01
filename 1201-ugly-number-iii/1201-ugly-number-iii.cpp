class Solution {
public:
    long long LCM(long long a, long long b) {
        return a / __gcd(a, b) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = LCM(a, b);
        long long ac = LCM(a, c);
        long long bc = LCM(b, c);
        long long abc = LCM(ab, c);

        long long low = 1;
        long long high = 2e9;

        while (low < high) {
            long long mid = low + (high - low) / 2;

            long long cnt =
                mid / a +
                mid / b +
                mid / c -
                mid / ab -
                mid / ac -
                mid / bc +
                mid / abc;

            if (cnt >= n) {
                // nth ugly number is <= mid
                high = mid;
            } else {
                // not enough ugly numbers yet
                low = mid + 1;
            }
        }

        return low;
    }
};