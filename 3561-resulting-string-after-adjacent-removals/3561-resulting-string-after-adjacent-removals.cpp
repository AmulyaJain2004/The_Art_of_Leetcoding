class Solution {
public:
    string resultingString(string s) {
        stack<char> stk;
        for (int i = 0; i < s.size(); i++) {
            char c = s[i];
            if (!stk.empty()) {
                char top = stk.top();
                if (abs(top - c) == 1 || abs(top - c) == 25) {
                    stk.pop();
                    continue;
                }
            }
            stk.push(c);
        }
        string ans = "";
        while(!stk.empty()) {
            ans += stk.top();
            stk.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};