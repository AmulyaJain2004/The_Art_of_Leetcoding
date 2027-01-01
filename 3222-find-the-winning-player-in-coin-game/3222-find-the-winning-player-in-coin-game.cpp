class Solution {
public:
    string winningPlayer(int x, int y) {
        int moves = 0;
        while (x >= 0 && y >= 0) {
            if (x >= 1 && y >= 4) {
                x -= 1;
                y -= 4;
                moves ++;
            }
            else {
                if (moves % 2 == 0) {
                    return "Bob";
                }
                else {
                    return "Alice";
                }
            }
        }
        return "";
    }
};