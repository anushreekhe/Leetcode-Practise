class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mpp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mpp[nums[i]]++;
        }
       vector<vector<int>> b(n+1);
       for (auto& entry : mpp) {
            b[entry.second].push_back(entry.first);
        }
        vector<int> ans;
        for(int i=n;i>=1;i--){
            for(int num : b[i]){
                ans.push_back(num);
                if(ans.size()==k) return ans;
            }
        }
        return ans;
    }
};