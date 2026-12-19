class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string m="";
        for(auto x:words){
            m+=x;
            if(m==s){
                return true;
            }
        }
        return false;
    }
};