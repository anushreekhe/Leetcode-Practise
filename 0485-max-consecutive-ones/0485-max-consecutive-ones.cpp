class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int mc=0;
        int c=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==1){
                c=c+1;
                if(c>mc) mc=c;
            }
            else{
                c=0;
            }
        }
        return mc;
    }
};