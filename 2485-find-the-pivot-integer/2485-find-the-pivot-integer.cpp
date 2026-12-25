class Solution {
public:
    int pivotInteger(int n) {
        vector<int>psum(n+1, 0);
        psum[1] = 1;
        int ps = 1;
        for (int i = 2; i <= n; i++) {
            ps += i;
            psum[i] = ps;
        }
        vector<int>ssum(n+1, 0);
        ssum[n] = n;
        int ss = n;
        for (int i = n-1; i >= 1; i--) {
            ss += i;
            ssum[i] = ss;
        }
        for (int i = 1; i <= n; i++) {
            if (psum[i] == ssum[i]) {
                return i;
            }
        }
        return -1;
    }
};