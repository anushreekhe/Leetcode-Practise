class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        if(n==0) return 0;
        if(n==1) return 1;
        unordered_set<int> st(nums.begin(), nums.end());
        int maxm=0;
        for(int x:st){
            if(st.count(x-1)) continue;
            int cur=x, len=1;
            while(st.count(cur+1)){
                len++;
                cur++;
            }
            maxm=max(maxm,len);
        }
        return maxm;
    }
};