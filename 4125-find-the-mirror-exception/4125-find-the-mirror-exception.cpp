class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        set<int> s;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            s.insert(nums[i]);
        }
        for (const auto& num : s) {
            int temp = num;
            int rev = 0;
            while (temp) {
                int digit = temp % 10;
                rev = rev*10 + digit;
                temp /= 10;
            }
            if (!s.contains(rev)) {
                return num;
            }
        }
        return -1;
    }
};