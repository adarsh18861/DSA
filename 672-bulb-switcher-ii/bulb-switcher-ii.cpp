
class Solution {
public:
    int flipLights(int n, int presses) {

        if (n == 1) {
            return min(2, presses + 1);
        }

        if (n == 2) {
            if (presses == 0) return 1;
            if (presses == 1) return 3;
            return 4;
        }

        // n >= 3
        if (presses == 0) return 1;
        if (presses == 1) return 4;
        if (presses == 2) return 7;

        return 8;
    }
};
