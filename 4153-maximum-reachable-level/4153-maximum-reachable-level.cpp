class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int a = 0;

        while (x < 100) {
            int cost;

            if (x < 70) {
                cost = fastRate;
            }
            else {
                cost = slowRate;
            }

            if (a + cost > t) {
                break;
            }

            a += cost;
            x++;
        }

        return x;
    }
};