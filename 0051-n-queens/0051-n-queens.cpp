class Solution {
public:

    void solve(int col, int n, vector<vector<string>>& ans, vector<string>& a, vector<int>& leftrow, vector<int>& upperdia, vector<int>& lowerdia){
        if(col==n){
            ans.push_back(a);
            return;
        }
        for(int row=0; row<n; row++){
            if(leftrow[row]==0 && upperdia[row+col]==0 && lowerdia[n-1+col-row]==0){
                a[row][col]='Q';
                leftrow[row]=1;
                upperdia[row+col]=1;
                lowerdia[n-1+col-row]=1;
                solve(col+1, n, ans,a, leftrow, upperdia, lowerdia);
                //backtrack
                a[row][col]='.';
                leftrow[row]=0;
                upperdia[row+col]=0;
                lowerdia[n-1+col-row]=0;
            }
        }

    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> a;
        string s(n,'.');
        for(int i=0;i<n;i++){
            a.push_back(s);
        }
        vector<int> leftrow(n,0);
        vector<int> upperdia(2*n-1,0);
        vector<int> lowerdia(2*n-1,0);
        solve(0, n,ans,a,leftrow,upperdia,lowerdia);
        return ans;
    }
};