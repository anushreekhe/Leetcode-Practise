class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int a=p.size();
        int b=s.size();
        vector<int> ans;
        if(a>b) return ans;
        vector<int> need(26,0), win(26,0);
        for(int i=0;i<a;i++){
            need[p[i]-'a']++;
            win[s[i]-'a']++;
        }
        if(win==need) ans.push_back(0);
        for(int i=a;i<b;i++){
            win[s[i-a]-'a']--;
            win[s[i]-'a']++;
            if(win==need) ans.push_back(i-a+1);
        }
        return ans;
    }
};