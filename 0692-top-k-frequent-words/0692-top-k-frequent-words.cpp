class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string,int> mpp;
        int n=words.size();
        for(int i=0;i<n;i++) mpp[words[i]]++;
        vector<vector<string>> b(n+1);
        for (auto& entry : mpp) {
            b[entry.second].push_back(entry.first);
        }
        vector<string> ans;
        for(int i=n;i>=1;i--){
            int a=b[i].size();
            if(a==0) continue;
            if(a==1){
                ans.push_back(b[i][0]);
                if(ans.size()==k) return ans;
            }
            else{
                sort(b[i].begin(),b[i].end());
                for(string y:b[i]){
                    ans.push_back(y);
                    if(ans.size()==k) return ans;
                }
            }
        }
        return ans;
    }
};