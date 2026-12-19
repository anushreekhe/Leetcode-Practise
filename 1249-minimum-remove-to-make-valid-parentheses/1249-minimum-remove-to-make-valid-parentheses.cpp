class Solution {
public:
    string minRemoveToMakeValid(string s) {
        int open=0, close=0;
        for(char c:s){
            if(c=='(') open++;
            if(c==')') close++;
        }
        string ans="";
        int openyet=0;
        for(int i=0;i<s.size();i++){
            if(s[i]!='(' && s[i]!=')') ans+=s[i];
            if(s[i]=='('){
                if(close>0){
                    ans+=s[i];
                    close--;
                    openyet++;
                }
            }
            if(s[i]==')'){
                if(openyet>0){
                    ans+=s[i];
                    openyet--;
                }
                else{
                    close--;
                }
            }
        }
        return ans;
    }
};