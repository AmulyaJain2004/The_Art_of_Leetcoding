class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();

        int i0 = 0; // replacement not used
        int i1 = 0; // replacement already used

        for (char c : t) {
            int old0 = i0;
            int old1 = i1;

            // replacement already used
            if (old1 < n && s[old1] == c)
                i1 = old1 + 1;

            // use replacement now
            if (old0 < n)
                i1 = max(i1, old0 + 1);

            // save replacement for later
            if (old0 < n && s[old0] == c)
                i0 = old0 + 1;

            if (i0 == n || i1 == n)
                return true;
        }

        return i0 == n || i1 == n;
    }
};