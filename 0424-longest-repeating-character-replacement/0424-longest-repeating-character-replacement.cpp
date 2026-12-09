class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> m(26,0);
        int l=0,r=0;
        int n=s.size();
        int ans=0,maxl=0;
        while(r<n){
            m[s[r]-'A']++;
            maxl=max(maxl,m[s[r]-'A']);
            while(r-l+1-maxl>k){
                m[s[l]-'A']--;
                l++;
            }
            ans=max(ans,r-l+1);
            r++;

        }
        return ans;
    }
};