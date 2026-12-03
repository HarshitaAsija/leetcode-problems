class Solution {
public:
    vector<vector<int>> ans;

    void solve(int start, vector<int>& nums,
               int target, vector<int>& temp) {

        if(target == 0) {
            ans.push_back(temp);
            return;
        }

        for(int i = start; i < nums.size(); i++) {
            if(i > start && nums[i] == nums[i-1])
                continue;

            if(nums[i] > target)
                break;

            temp.push_back(nums[i]);
            solve(i + 1, nums, target - nums[i], temp);
            temp.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& nums,
                                        int target) {
        sort(nums.begin(), nums.end());

        vector<int> temp;
        solve(0, nums, target, temp);
        return ans;
    }
};