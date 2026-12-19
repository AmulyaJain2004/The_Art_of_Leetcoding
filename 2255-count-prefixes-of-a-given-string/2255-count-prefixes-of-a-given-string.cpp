class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int cnt = 0;
        for (int i = 0; i < words.size(); i++) {
            string word = words[i];
            int j = 0;
            int k = 0;
            bool flag = true;
            if (word.size() > s.size()) {
                flag = false;
            }
            else {
                while (j < word.size() && k < s.size()) {
                    if (word[j] == s[k]) {
                        j ++;
                        k ++;
                    }
                    else {
                        flag = false;
                        break;
                    }
                }
            }
            if (flag == true) {
                cnt ++;
            }
        }
        return cnt;
    }
};