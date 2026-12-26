class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>status(101,0);
        for(int i = 0; i < bulbs.size(); i++ ) {
            if (status[bulbs[i]] == 0) {
                status[bulbs[i]] = 1;
            }
            else {
                status[bulbs[i]] = 0;
            }
        }
        vector <int> ans;
        for (int i = 0; i < 101; i++) {
            if (status[i] != 0) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};