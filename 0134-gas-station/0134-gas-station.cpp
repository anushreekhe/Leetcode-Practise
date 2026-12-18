class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int sum1=0, sum2=0;
        for(int i=0;i<gas.size();i++) sum1+=gas[i];
        for(int i=0;i<cost.size();i++) sum2+=cost[i];
        if(sum1<sum2) return -1;
        int cg=0;
        int ind=0;
        for(int i=0;i<gas.size();i++){
            cg+=gas[i]-cost[i];
            if(cg<0){
                ind=i+1;
                cg=0;
            }
        }
        return ind;
    }
};