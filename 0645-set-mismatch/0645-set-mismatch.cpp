class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans(n,0);
        int a=-1,b=-1;
        
        for(int i=0;i<n;i++){
            ans[nums[i]-1]+=1;
        }
        for(int i=0;i<n;i++){
            
            if(ans[i]==0) a=i+1;
            if(ans[i]==2) b=i+1;
            if(a!=-1 && b!=-1) break;
        }
        vector<int> c;
        c.push_back(b);
        c.push_back(a);
        return c;
    }
};