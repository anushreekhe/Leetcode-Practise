class Solution {
public:

    void solve(vector<int>& nums, vector<vector<int>>& ans , vector<int>& a, int i){
        if(i==nums.size()){
            ans.push_back(a);
            return;
        }
        //include
        a.push_back(nums[i]);
        solve(nums,ans,a,i+1);
        a.pop_back(); //backtracking
        //exclude
        solve(nums,ans,a,i+1);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> a;
        solve(nums,ans,a,0);
        return ans;
    }
};