class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [] (const vector<int>& a , const vector<int>& b){
            return a[1]<b[1];
        });
        int n=intervals.size();
        int c=1;
        int l=intervals[0][1];
        for(int i=1;i<n;i++){
            if(intervals[i][0]>=l){
                c++;
                l=intervals[i][1];
            }
        }
        return n-c;
    }
};
