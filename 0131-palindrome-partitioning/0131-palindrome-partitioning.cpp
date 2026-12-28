class Solution {
public:

    bool isPal(string b){
        string f=b;
        reverse(f.begin(),f.end());
        return (b==f);
    }

    void solve(string& s, int idx, vector<vector<string>>& ans, vector<string>& a){
        if(idx==s.size()){
            ans.push_back(a);
            return;
        }
        for(int i=idx;i<s.length();i++){
            if(isPal(s.substr(idx,i-idx+1))){
                a.push_back(s.substr(idx,i-idx+1));
                solve(s,i+1,ans,a);
                a.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> a;
        solve(s,0,ans,a);
        return ans;
    }
};