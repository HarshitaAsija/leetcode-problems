class Solution {
public:
    vector<int> ans;
    vector<bool> used;

    bool solve(int idx, int n) {
        if(idx == ans.size())
            return true;

        if(ans[idx] != 0)
            return solve(idx + 1, n);

        for(int i = n; i >= 1; i--) {
            if(used[i])
                continue;

            if(i == 1) {
                ans[idx] = 1;
                used[i] = true;

                if(solve(idx + 1, n))
                    return true;

                ans[idx] = 0;
                used[i] = false;
            }
            else if(idx + i < ans.size() && ans[idx + i] == 0) {
                ans[idx] = i;
                ans[idx + i] = i;
                used[i] = true;

                if(solve(idx + 1, n))
                    return true;

                ans[idx] = 0;
                ans[idx + i] = 0;
                used[i] = false;
            }
        }

        return false;
    }

    vector<int> constructDistancedSequence(int n) {
        ans.resize(2 * n - 1, 0);
        used.resize(n + 1, false);

        solve(0, n);
        return ans;
    }
};