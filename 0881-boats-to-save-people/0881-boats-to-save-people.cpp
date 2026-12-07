class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n=people.size();
        sort(people.begin(),people.end());
        int ans=0;
        int l=0,r=n-1;
        while(l<=r){
            if(people[l]+people[r]>limit){
                ans++;
                r--;
            }
            else if(people[l]+people[r]<=limit){
                ans++;
                l++;
                r--;
            }

        }
        return ans;
    }
};