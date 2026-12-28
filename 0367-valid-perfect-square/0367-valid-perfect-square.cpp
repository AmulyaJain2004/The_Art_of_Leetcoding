class Solution {
public:
    typedef long long ll;
    bool isPerfectSquare(int num) {
        if (num < 2) {
            return true;
        }
        ll low = 1;
        ll high = num/2;
        bool ans = true;
        while (low <= high) {
            ll mid = low + (high - low) / 2;
            if (mid * mid == num) {
                return true;
            }
            else if (mid * mid > num) {
                high = mid - 1;
            }
            else {
                ans = false;
                low = mid + 1;
            }
        }
        return ans;
    }
};