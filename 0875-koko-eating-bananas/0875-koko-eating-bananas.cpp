class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        int maxm=*max_element(piles.begin(),piles.end());
        int low=1, high=maxm,mid=(low+high)/2;
        int ans=maxm;
        while(low<=high){
            mid=(low+high)/2;
            long long hh=0;
            for(int i=0;i<n;i++) hh=hh+ceil((double)piles[i]/mid);
            if(hh<=h){
                ans=mid;
                high=mid-1;
            }
            else low=mid+1;
        }
        return ans;
    }
};