class Solution {
public:

    int solve(vector<int>& dp, vector<int>& nums, int ind){
        if(ind>=nums.size()-1) return 0;
        if (dp[ind] != -1) return dp[ind];
        int mini=1e9;
        for(int i=1;i<=nums[ind];i++){
            mini=min(mini,1+solve(dp,nums,ind+i));
        }
        return dp[ind]=mini;
    }

    int jump(vector<int>& nums) {
        int n=nums.size();
        
        vector<int> dp(n,-1);
        return solve(dp,nums,0);
    }
};