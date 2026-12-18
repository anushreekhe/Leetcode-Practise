class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> ans(2*n);
        for(int i=0;i<n;i++){
            ans[i*2]=nums[i];
        }
        int x=1;
        for(int i=n;i<2*n;i++){
            ans[x]=nums[i];
            x+=2;
        }
        return ans;
    }
};