class Solution {
public:

    void solve(string& digits, vector<string>& ans, vector<string>& choose, string& a, int i){

        if (a.size()==digits.size()){
            ans.push_back(a);
            return;
        }
        int d = digits[i] - '2';
        for(int j=0;j<choose[d].size();j++){
            a.push_back(choose[d][j]);
            solve(digits,ans,choose,a,i+1);
            a.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};
        vector<string> ans;
        vector<string> choose;
        string a;
        choose.push_back("abc");
        choose.push_back("def");
        choose.push_back("ghi");
        choose.push_back("jkl");
        choose.push_back("mno");
        choose.push_back("pqrs");
        choose.push_back("tuv");
        choose.push_back("wxyz");
        solve(digits, ans, choose, a, 0);
        return ans;
    }
};