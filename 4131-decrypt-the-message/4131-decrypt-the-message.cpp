class Solution {
public:
    string decryptMessage(string s) {
        int n = s.size();
        string ans = "";
        int i = 0;
        vector<string>tokens;
        while (i < n) {
            int j = i; 
            string tok = "";
            while (j < n && s[j] != ' ') {
                tok += s[j];
                j++;
            }
            tokens.push_back(tok);
            i = j+1;
        }
        int m = tokens.size();
        vector<string> ansDec;
        for (i = 0; i < m; i++) {
            string tok = tokens[i];
            int j = 0;
            int idx = tok.find('#');
            string bef_hash = tok.substr(0, idx);
            long long shift = stoll(tok.substr(idx+1));

            int rem = shift % 26;
            for (char &c : bef_hash) {
                c = 'a' + (c - 'a' - rem + 26) % 26;
            }
            ansDec.push_back(bef_hash);
        }
        int l = ansDec.size();
        for (i = 0; i < l; i++) {
            if (i > 0) {
                ans += ' ';
            }
            ans += ansDec[i];
        }
        return ans;
    }
};