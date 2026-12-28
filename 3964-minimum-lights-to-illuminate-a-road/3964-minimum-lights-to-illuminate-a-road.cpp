class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> a(n,0);

        int x=-1;
        for(int i=0;i<n;i++){
            if(lights[i]>0) x=max(x,lights[i]);
            if(x>=0) a[i]=1;
            x--;
        }

        x=-1;
        for(int i=n-1;i>=0;i--){
            if(lights[i]>0) x=max(x,lights[i]);
            if(x>=0) a[i]=1;
            x--;
        }

        int ans=0, l=0;
        for(int i=0;i<n;i++){
            if(a[i]==0)
                l++;
            else{
                ans+=(l+2)/3;
                l=0;
            }
        }
        return ans+(l+2)/3;
    }
};