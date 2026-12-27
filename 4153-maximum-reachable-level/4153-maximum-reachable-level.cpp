class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while (t > 0 && x < 100) {
            if (x < 70 && t - fastRate >= 0) {
                x += 1;
                t -= fastRate;
                // cout << "fast " << x << " " << t << endl;
            }
            else if (x >= 70 && t - slowRate >= 0) {
                x += 1;
                t -= slowRate;
                // cout << "slow " << x << " " << t << endl;
            }
            else {
                break;
            }
        }
        return x;
    }
};