class Solution {
public:
    typedef long long ll;

    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        
        ll p1 = 1ll * nums[0] * nums[1];
        ll p2 = 1ll * nums[n - 1] * nums[n - 2];
        ll p3 = 1ll * nums[0] * nums[n - 1];

        return max({abs(p1),abs(p2),abs(p3)})*100000ll;
    }
};