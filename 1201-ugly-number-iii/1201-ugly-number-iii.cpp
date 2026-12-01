class Solution {
public:
    typedef long long ll;

    ll ab, ac, bc, abc;
    ll numbers(ll n, ll a, ll b, ll c) {
        ll cnt = n / a + n / b + n / c;

        cnt = cnt - n / ab - n / bc - n / ac;
        cnt += n / abc;

        return cnt;
    }
    int nthUglyNumber(int n, int a, int b, int c) {

        ll l = 1;
        ll r = 2e9;

        ab = lcm(1ll * a, 1ll * b);
        bc = lcm(1ll * b, 1ll * c);
        ac = lcm(1ll * a, 1ll * c);
        abc = lcm(1ll * ab, 1ll * c);

        ll ans = 0;

        while (l <= r) {

            ll mid = l + (r - l) / 2;

            if (numbers(mid, a, b, c) >= n) {
                ans = mid;
                r = mid - 1;
            } else
                l = mid + 1;
        }
        return ans;
    }
};
