class Solution {
public:
    int cnt = 0;

    void helper(int idx, vector<int>& nums, int target) {

        if (idx == nums.size()) {
            if (target == 0)
                cnt++;
            return;
        }

        if (nums[idx] <= target) {
            helper(idx + 1, nums, target - nums[idx]);
        }
        helper(idx + 1, nums, target);
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        cnt = 0;
        int sum = accumulate(nums.begin(), nums.end(), 0);

        if (abs(target) > sum)
            return 0;

        if ((sum + target) % 2 != 0)
            return 0;
        int t = abs((target - sum) / 2);

        helper(0, nums, t);
        return cnt;
    }
};

// s1-s2=target