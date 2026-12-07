class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        vector<int> a(n,0);
        int ans=0;
        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
                
                if(i>0 && a[i-1]==1) continue;
                else{
                    if(i<n-1 && hamsters[i+1]=='.'){
                        a[i+1]=1;
                        ans++;
                    }
                    else if(i>0 && hamsters[i-1]=='.'){
                        a[i-1]=1;
                        ans++;
                    }
                    else return -1;
                }
            }
        }
        return ans;
    }
};