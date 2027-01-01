class Solution {
public:
    int findClosestNumber(vector<int>& nums) {
        int minDist = INT_MAX;
        int minDistIdx = -1;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (abs(nums[i]) < minDist) {
                minDist = abs(nums[i]);
                minDistIdx = i;
            }
            else if (abs(nums[i]) == minDist && nums[i] >= minDist) {
                minDist = abs(nums[i]);
                minDistIdx = i;
            }
        }
        return nums[minDistIdx];
    }
};