class Solution {
public:

    void solve(int open, int close, int total, string w, vector<string>& ans){
        if(w.size()==total){
            ans.push_back(w);
            
            return;
        }
        if(open<total/2){
            solve(open+1, close, total, w+'(',ans);
        }
        if(close<open){
            solve(open, close+1, total, w+')', ans);
        }
    }

    vector<string> generateParenthesis(int n) {
        int total=2*n;
        int open=0;
        int close=0;
        vector<string> ans;
        string w="";
        solve(open, close, total, w, ans);
        return ans;
    }
};