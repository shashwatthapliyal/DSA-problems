class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int slargest = -1;

        for (auto it : s) {
            if (it - '0' >= 0 && it - '0' <= 9) {
                if (it - '0' > largest) {
                    slargest = largest;
                    largest = it - '0';
                } else if (it - '0' < largest && it - '0' > slargest)
                    slargest = it - '0';
            }
        }
        return slargest;
    }
};