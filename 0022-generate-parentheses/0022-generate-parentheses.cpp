class Solution {
public:
    void gen(int open, int close, int n, string &s, vector<string> &ans) {
        if (open == n && close == n) {
            ans.push_back(s);
            return;
        }

        if (open < n) {
            s.push_back('(');
            gen(open + 1, close, n, s, ans);
            s.pop_back();
        }

        if (close < open) {
            s.push_back(')');
            gen(open, close + 1, n, s, ans);
            s.pop_back();
        }
    }

    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string s = "";
        gen(0, 0, n, s, ans);
        return ans;
    }
};