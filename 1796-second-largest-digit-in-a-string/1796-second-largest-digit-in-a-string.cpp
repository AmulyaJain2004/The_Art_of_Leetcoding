class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        set<int> st;
        int largest = INT_MIN;
        int secLargest = INT_MIN;
        for (int i = 0; i < n; i ++) {
            if (isdigit(s[i]) && st.find(s[i] - '0') == st.end()) {
                st.insert(s[i] - '0');
                if (s[i] - '0' >= largest) {
                    secLargest = largest;
                    largest = s[i] - '0';
                }
                else if (s[i] - '0' < largest && s[i] - '0' >= secLargest) {
                    secLargest = s[i] - '0';
                }
            }
        }
        if (secLargest == largest || secLargest == INT_MIN) {
            return -1;
        }
        return secLargest;
    }
};