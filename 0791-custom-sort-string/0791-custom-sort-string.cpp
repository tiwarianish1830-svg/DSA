// time complexity O(n+m)
/*
class Solution {
public:
    string customSortString(string order, string s) {
        unordered_map<char,int> mp;
        for(int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }
        string ans;
        for(int i = 0; i < order.size(); i++) {
            if(mp.find(order[i]) != mp.end()) {
                for(int j = 0; j < mp[order[i]]; j++) {
                    ans += order[i];
                }
                mp[order[i]] = 0;
            }
        }
        for(auto ch : mp) {
            if(ch.second > 0) {
                for(int j = 0; j < ch.second; j++) {
                    ans += ch.first;
                }
            }
        }
        return ans;
    }
};
*/
// ek aur approach
class Solution {
public:
    string customSortString(string order, string s) {
        string ans;
        for(auto ch:order){
            int pos = s.find(ch);
            while(pos != string::npos){
                ans+=ch;
                s.erase(pos, 1);
                pos = s.find(ch);
            }
        }
        ans+=s;
        return ans;
    }
};