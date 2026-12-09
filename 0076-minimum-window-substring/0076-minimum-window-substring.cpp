class Solution {
public:
    bool covers(const vector<int>& win, const vector<int>& need) {
            for (int i = 0; i < 128; i++)
                if (win[i] < need[i]) return false;
            return true;
    }

    string minWindow(string s, string t) {
        vector<int> s1(128,0), t1(128,0);
        for(char c:t) t1[c]++;

        int l=0, bestlen=INT_MAX, beststart=0;
        for(int r=0;r<s.size();r++){
            s1[s[r]]++;
            while(covers(s1,t1)){
                if(r-l+1<bestlen){
                    bestlen=r-l+1;
                    beststart=l;
                }
                s1[s[l]]--;
                l++;
            }

        }
        if(bestlen==INT_MAX) return "";
        else return s.substr(beststart,bestlen);
    }
};