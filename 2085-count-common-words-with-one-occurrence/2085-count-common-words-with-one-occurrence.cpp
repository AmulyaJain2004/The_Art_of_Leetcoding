class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        map<string, int>mp1;
        for (int i = 0; i < words1.size(); i++) {
            mp1[words1[i]]++;
        }
        map<string, int>mp2;
        for (int i = 0; i < words2.size(); i++) {
            mp2[words2[i]]++;
        }
        map<string, int>result;
        set_intersection(
            mp1.begin(), mp1.end(),
            mp2.begin(), mp2.end(),
            inserter(result, result.begin())
        );
        int cnt = 0;
        for (auto x: result) {
            if (x.second == 1) {
                cnt ++;
            }
        }
        return cnt;
    }
};