class Solution {
public:
    int ans = 0;

    void solve(int n, int mask, int len) {
        ans++;

        if(len == n)
            return;

        for(int i = 0; i <= 9; i++) {
            if(len == 0 && i == 0)
                continue;

            if(!(mask & (1 << i))) {
                solve(n, mask | (1 << i), len + 1);
            }
        }
    }

    int countNumbersWithUniqueDigits(int n) {
        if(n == 0)
            return 1;

        solve(n, 0, 0);
        return ans;
    }
};