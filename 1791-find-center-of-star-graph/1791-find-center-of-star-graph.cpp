class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int a=edges[0][0];
        int b=edges[0][1];
        int c=0,d=0;
        for(int i=1;i<2;i++){
            for(int j=0;j<=1;j++){
                if(edges[i][j]==a) c++;
                if(edges[i][j]==b) d++;
            }
        }
        return (c>d?a:b);
    }
};