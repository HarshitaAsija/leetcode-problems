class Solution {
public:
    string ans = "";
    unordered_set<string> st;

    bool solve(string temp, int n) {
        if(temp.size() == n) {
            if(st.find(temp) == st.end()) {
                ans = temp;
                return true;
            }
            return false;
        }

        if(solve(temp + '0', n))
            return true;

        if(solve(temp + '1', n))
            return true;

        return false;
    }

    string findDifferentBinaryString(vector<string>& nums) {
        int n = nums.size();

        for(string s : nums)
            st.insert(s);

        solve("", n);
        return ans;
    }
};