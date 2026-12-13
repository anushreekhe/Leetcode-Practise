class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        int n=points.size();
        sort(points.begin(),points.end());
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){
            if(ans.empty() || ans.back()[1]<points[i][0]) ans.push_back(points[i]);
            else ans.back()[1]=min(ans.back()[1],points[i][1]);
        }
        return ans.size();
    }
};