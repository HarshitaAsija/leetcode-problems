class Solution {
public:
    vector<vector<string>> ans;

    bool isPal(string s) {
        int l = 0, r = s.size() - 1;

        while(l < r) {
            if(s[l++] != s[r--])
                return false;
        }
        return true;
    }

    void solve(int start, string s, vector<string>& temp) {
        if(start == s.size()) {
            ans.push_back(temp);
            return;
        }

        for(int i = start; i < s.size(); i++) {
            string sub = s.substr(start, i-start+1);

            if(isPal(sub)) {
                temp.push_back(sub);
                solve(i+1, s, temp);
                temp.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        vector<string> temp;
        solve(0, s, temp);
        return ans;
    }
};