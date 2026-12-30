class Solution {
public:
    string removeDigit(string number, char digit) {
        int n = number.size();
        int last = -1;
        bool removed = false;

        for(int i = 0; i < n; i++) {
            if(number[i] == digit) {
                last = i;

                if(i + 1 < n && number[i] < number[i + 1]) {
                    number.erase(i, 1);
                    removed = true;
                    break;
                }
            }
        }

        if(!removed) {
            number.erase(last, 1);
        }

        return number;
    }
};