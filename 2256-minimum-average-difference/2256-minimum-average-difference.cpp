class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<int> p(n), s(n);
        p[0]=nums[0];
        s[n-1]=0;
        long long sum=nums[0];

        for(int i=1;i<n;i++){
            sum+=nums[i];
            p[i]=sum/(i+1);
        }

        sum=0;
        for(int i=n-2;i>=0;i--){
            sum+=nums[i+1];
            s[i]=sum/(n-i-1);
        }

        int minm=0;
        for(int i=0;i<n;i++){
            int x=abs(p[i]-s[i]);
            if(x<abs(p[minm]-s[minm])) minm=i;
        }
        return minm;
    }
};