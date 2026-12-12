class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        int a=INT_MIN, b=INT_MIN;
        for (int x : nums) {
            if (abs(x) > a) {
                b = a;
                a = abs(x);
            }
            else if (abs(x) > b) {
                b = abs(x);
            }
        }
        return (long long)a*b*1e5;
    }
};