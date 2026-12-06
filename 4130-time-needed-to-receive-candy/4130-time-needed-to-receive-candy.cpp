class Solution {
public:
    int candyDistribution(int numAdults, int numChild) {
        int time = 0;
        bool f1 = false;

        while (numChild >= 0) {
            if (f1 == false) {
                numAdults = numAdults - 4;
            }

            numChild = numChild - 8;

            if (numAdults <= 0) {
                if (f1 == false) {
                    numChild -= abs(numAdults);
                    f1 = true;
                } else {
                    numChild -= 4;
                }
            }

            if (numChild < 0) {
                return time;
            }

            time += 5;
        }

        return 0;
    }
};