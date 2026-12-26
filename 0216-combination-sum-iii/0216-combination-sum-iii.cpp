class Solution {
public:

    void solve(vector<int>& nums, vector<vector<int>>& ans, vector<int>& a, int k, int n, int i){
        int sum=0;
        
        for(int j=0;j<a.size();j++) sum+=a[j];
        if(a.size()==k){
            if(sum==n) ans.push_back(a);
            return;
        }
        if(i>=nums.size()) return;
        a.push_back(nums[i]);
        solve(nums,ans,a,k,n,i+1);
        a.pop_back();
        solve(nums,ans,a,k,n,i+1);
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> nums;
        int i=1;
        int x=min(9,n);
        while(i<=x){
            nums.push_back(i);
            i++;
        }
        vector<vector<int>> ans;
        vector<int> a;
        solve(nums,ans,a,k,n,0);
        return ans;
    }
};