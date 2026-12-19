class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n=nums.size();
        vector<int> p(n,0);
        for(int i=0;i<n;i++){
            p[nums[i]-1]=1;
        }
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(p[i]==0) ans.push_back(i+1);
        }
        return ans;
    }
};