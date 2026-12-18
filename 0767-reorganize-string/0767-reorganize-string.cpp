class Solution {
public:
    string reorganizeString(string s) {
        string ans="";
        unordered_map<char,int> mpp;
        for(char c:s){
            mpp[c]++;
        }
        priority_queue<pair<int,char>> p;
        for(auto& q :mpp){
            p.push({q.second,q.first});
        }
        while(p.size()>1){
            auto[a,b]=p.top();
            p.pop();
            auto[a2,b2]=p.top();
            p.pop();
            ans+=b;
            ans+=b2;
            if(--a>0) p.push({a,b});
            if(--a2>0) p.push({a2,b2});
        }
        if(!p.empty()){
            auto[c,d]=p.top();
            if(c>1) return"";
            else ans+=d;
        }
        return ans;
    }
};