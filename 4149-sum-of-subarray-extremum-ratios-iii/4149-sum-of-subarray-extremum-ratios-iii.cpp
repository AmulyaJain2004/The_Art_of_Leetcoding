class Solution {
public:
    typedef long long ll;
    long long extremumRatioSum(vector<int>& nums) {
        ll ans = 1;
        int j = 0;
        for (int i = 1; i < nums.size(); i++) {
            if (j < nums.size() && nums[i] != nums[i-1]) {
                j = i;
            }
            ans += i - j + 1;
        }
        return ans;
    }
};