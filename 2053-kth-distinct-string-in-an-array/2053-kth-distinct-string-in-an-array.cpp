class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mpp;
        for(string& b:arr) mpp[b]++;
        
        int c=0;
        for(string& s:arr){
            if(mpp[s]==1) c++;
            if(c==k) return s;
        }
        return "";
    }
};