class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        int n = s.size(); // equal to shifts.size() too.
        for (int i = n - 1; i >= 0; i --) {
            shifts[i] = shifts[i] % 26;
            if (i < n - 1) {
                shifts[i] = shifts[i] + shifts[i+1];
            }
            s[i] = 'a' + (s[i] - 'a' + shifts[i]) % 26;
        }
        return s;
    }
};