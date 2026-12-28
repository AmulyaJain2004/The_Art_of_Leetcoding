class Solution {
public:
    typedef long long ll;
    int mySqrt(int x) {
        if (x < 2) {
            return x;
        }
        ll low = 1;
        ll high = x/2;
        ll ans = 0;
        while (low <= high) {
            ll mid = low + (high - low) / 2;
            if (mid * mid == x) {
                return mid;
            }
            else if (mid * mid > x) {
                high = mid - 1;
            }
            else {
                ans = mid;
                low = mid + 1;
            }
        }
        return ans;
    }
};