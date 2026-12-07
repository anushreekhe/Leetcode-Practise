class Solution {

public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int maxm=1;
        int c=1;
        if(nums.size()==0) return 0;
        if(nums.size()==1) return 1;
        for(int i=1;i<nums.size();i++){
            if(nums[i]==nums[i-1]) continue;
            if(nums[i]-nums[i-1]==1){
                c=c+1;
                if(c>maxm) maxm=c;
            }
            else{
                c=1;
            }
        }
        return maxm;
    }
};
    
