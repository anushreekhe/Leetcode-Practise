class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mpp;
        for(int x: bulbs) mpp[x]++;
        vector<int> ans;
        for(auto& x:mpp){
            if(x.second%2!=0){
                ans.push_back(x.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};