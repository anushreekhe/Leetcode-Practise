class Solution {
public:

    bool isPal(string& b){
        string f=b;
        reverse(f.begin(),f.end());
        return (b==f);
    }

   
    void solve(string& s, vector<vector<string>>& ans, vector<string>& a, string& b, int idx){
        if(idx==s.size()){
            if(b.empty()) ans.push_back(a);
            return;
        }
        b.push_back(s[idx]);
        if(isPal(b)){
            a.push_back(b);
            string next="";
            solve(s,ans,a,next,idx+1);
            a.pop_back();
        }
        solve(s,ans,a,b,idx+1);
        b.pop_back();
    }

    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> a;
        string b;
        solve(s,ans,a,b,0);
        return ans;
    }
};