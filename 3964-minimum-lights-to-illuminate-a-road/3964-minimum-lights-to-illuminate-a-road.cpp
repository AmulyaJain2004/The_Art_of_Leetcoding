class Solution {
public:
    int minLights(vector<int>& lights) {
        // vector<int>idx;
        // int n = lights.size();
        // for (int i = 0; i < n; i ++) {
        //     if (lights[i] != 0) {
        //         idx.push_back(i);
        //     }
        // }
        // vector<int>status(n, 0); // 1 for visible and 0 for not visible
        // for (int i = 0; i < idx.size(); i++) {
        //     int mini = max(0, idx[i] - lights[idx[i]]);
        //     int maxi = min(n-1, idx[i] + lights[idx[i]]);
        //     int x = mini;
        //     while (x <= maxi) {
        //         if (status[x] == 0) {
        //             status[x] = 1;
        //         }
        //         x ++;
        //     }
        // }
        // // vector<int> dp(n+1, 0);
        // // dp[1] = dp[2] = dp[3] = 1;
        // // for (int i = 4; i <= n; i++) {
        // //     dp[i] = dp[i-3] + 1;
        // // } or ceil(size/3) or size+2/3
        // int cnt = 0;
        // for (int i = 0; i < n;) {
        //     if (status[i] == 1) {
        //         i++;
        //         continue;
        //     }
        //     int j = i;
        //     while (j < n && status[j] == 0) {
        //         j ++;
        //     }
        //     if (i != j) {
        //         cnt += (j-i+2)/3;
        //         i = j;
        //     }
        // }
        // return cnt; The above approach will TLE due to while (x <= maxi)
        // so we use difference arrays to track status fast 
        int n = lights.size();
        vector <int> diff(n+1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] != 0) {
                int mini = max(0, i - lights[i]);
                int maxi = min(n - 1, i + lights[i]);
                diff[mini] ++;
                diff[maxi+1] --;
            }
        }
        // it can be made space optimized as status is not unnecessary active variable is enough
        // vector<int> status(n, 0);
        int active = 0;
        int coveredMaxIdx = -1;
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            active += diff[i];
            // if (active > 0) {
            //     status[i] = 1;
            // }
            // instead of above below is more optimized
            if (active > 0) {
                continue;
            }
            if (i <= coveredMaxIdx) {
                continue;
            }
            cnt ++;
            coveredMaxIdx = min(n-1, i+2);
        }
        // for (int i = 0; i < n;) {
        //     if (status[i] == 1) {
        //         i++;
        //         continue;
        //     }
        //     int j = i;
        //     while (j < n && status[j] == 0) {
        //         j ++;
        //     }
        //     if (i != j) {
        //         cnt += (j-i+2)/3;
        //         i = j;
        //     }
        // }

        return cnt;
    }
};