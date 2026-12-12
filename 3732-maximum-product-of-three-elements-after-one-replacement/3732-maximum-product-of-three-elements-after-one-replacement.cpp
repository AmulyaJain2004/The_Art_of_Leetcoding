class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        // any 2 big numbers absolute values multiply it by pow(10, 5) that's it
        int n = nums.size();

        // for (int i = 0; i < n; i++) {
        //     nums[i] = abs(nums[i]);
        // }
        // sort(nums.begin(), nums.end());
        // int last = nums[n-1];
        // int slast = nums[n-2];
        // if (slast == 0 || last == 0) {
        //     return 0;
        // }
        // return (long long)((double)last * (double)slast * pow(10, 5));
        // TC: O(nlogn) & SC: O(2)

        // can be optimized further
        int fmax = INT_MIN;
        int smax = INT_MIN;
        for(int i = 0; i < n; i++ ) {
            if (abs(nums[i]) > fmax) {
                smax = fmax;
                fmax = abs(nums[i]);
            }
            else if (abs(nums[i]) <= fmax && abs(nums[i]) >= smax) {
                smax = abs(nums[i]);
            }
        }
        return (long long)((double)fmax * (double)smax * pow(10, 5));
        // TC: O(n) & SC: O(1)
    }
};