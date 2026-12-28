class Solution {
public:
    int findDiff(int n) {
        string s = to_string(n);
        int mini = INT_MAX;
        int maxi = INT_MIN;

        for (auto it : s) {
            int digit = it - '0';
            mini = min(mini, digit);
            maxi = max(maxi, digit);
        }
        return maxi - mini;
    }

    int maxDigitRange(vector<int>& nums) {
        int maxDiff = -1;
        int ans = 0;

        for (auto it : nums) {
            int diff = findDiff(it);

            if (diff > maxDiff) {
                maxDiff = diff;
                ans = it;
            }
            else if (diff == maxDiff) {
                ans += it;
            }
        }

        return ans;
    }
};