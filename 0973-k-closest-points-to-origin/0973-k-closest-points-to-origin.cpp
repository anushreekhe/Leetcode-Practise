class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n=points.size();
        priority_queue<pair<int, int>> maxh;
        for(int i=0;i<n;i++){
            int x=points[i][0];
            int y=points[i][1];
            int d=x*x+y*y;
            if(maxh.size()<k) maxh.push({d,i});
            else{
                if(d<maxh.top().first){
                    maxh.pop();
                    maxh.push({d,i});
                }
            }
        }
        vector<vector<int>> ans;
        while (!maxh.empty()){
            ans.push_back(points[maxh.top().second]);
            maxh.pop();
        }
        return ans;
    }
};