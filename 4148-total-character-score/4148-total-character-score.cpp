class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int score = 0;
        vector<int>freq(26,0);
        for (int i = 0; i < word.size(); i++) {
            freq[word[i] - 'a'] ++;
        }
        for (int i = 0; i < limits.size(); i++) {
            if (freq[chars[i] - 'a'] <= limits[i]) {
                score += freq[chars[i] - 'a'];
            }
            else {
                score += limits[i];
            }
        }
        return score;
    }
};