class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        // int len = 0;
        // for (int i = 0; i < n; i+=2) {
        //     len++;
        // }
        // return len;
        if (n % 2 == 1) {
            return (n+1)/2;
        }
        return n/2;
    }
};