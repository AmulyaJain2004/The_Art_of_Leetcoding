class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        long long pd = 0;
        vector<vector<int>>mp_s(26);
        for (int i = 0; i < s.size(); i++) {
            mp_s[s[i] - 'a'].push_back(i);
        }
        vector<vector<int>>mp_t(26);
        for (int i = 0; i < t.size(); i++) {
            mp_t[t[i] - 'a'].push_back(i);
        }
        for (int i = 0; i < 26; i++) {
            if (!mp_s[i].empty()) {
                int size = mp_s[i].size();
                for (int j = 0; j < size; j++) {
                    // cout << i + 1 << " (" << mp_s[i][j] << "," << mp_t[i][j] << ") " << endl; 
                    pd += abs(mp_s[i][j] - mp_t[i][j]);
                }
            }
        }
        return pd;
    }
};