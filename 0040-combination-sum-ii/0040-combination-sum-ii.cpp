class Solution {
public:

    void solve(vector<int>& candidates, vector<vector<int>>& ans, vector<int>& a, int idx, int target){
        if(target==0){
            ans.push_back(a);
            return;
        }
        if(idx==candidates.size() || candidates[idx]>target) return;
        a.push_back(candidates[idx]);
        solve(candidates, ans, a, idx+1, target-candidates[idx]);
        a.pop_back();
        int next = idx + 1;
        while (next < candidates.size() && candidates[next] == candidates[idx]) next++;

        solve(candidates, ans, a, next, target);
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> a;
        sort(candidates.begin(), candidates.end());
        solve(candidates, ans, a, 0, target);
        return ans;
    }
};