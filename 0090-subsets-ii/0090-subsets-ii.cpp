class Solution {
public:

    void solve(vector<int>& nums, vector<vector<int>>& ans, vector<int>& a, int idx){

        if(idx==nums.size()){
            ans.push_back(a);
            return;
        }
        //take
        a.push_back(nums[idx]);
        solve(nums,ans,a,idx+1);
        a.pop_back();
        //not take
        int next=idx+1;
        while(next<nums.size() && nums[next]==nums[idx]) next++;
        solve(nums,ans,a,next);
    }


    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int> a;
        sort(nums.begin(), nums.end());
        solve(nums,ans,a,0);
        return ans;
    }
};