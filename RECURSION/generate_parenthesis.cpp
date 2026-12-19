class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        generate("",n,ans);
        return ans;
    }
    void generate(string curr,int n, vector<string> &ans) {
        if(curr.size() == 2 * n) {
            if(isValid(curr)) {
                ans.push_back(curr);
            }
             return;
        }
        generate(curr + "(",n,ans);
        generate(curr + ")",n,ans);
    }
    bool isValid(string s) {
        int balanced = 0;
        for (char ch : s) {
            if (ch == '(') balanced++;
            else balanced--;
            if (balanced < 0) return false;
        }
        return balanced == 0;
    }
};