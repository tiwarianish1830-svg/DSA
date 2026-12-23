
class Solution {
public:
    string sortSentence(string s) {
        string word;
        vector<string> v(10);
        for(int i = 0; i < s.size(); i++) {
            if(s[i] >= '0' && s[i] <= '9') {
                v[s[i] - '0'] = word;
                word = "";
                i++;
            }
            else {
                word += s[i];
            }
        }
        string ans;
        for(int i = 1; i <= 9; i++) {
            if(v[i] != "") {
                ans += v[i] + " ";
            }
        }
        ans.pop_back();
        return ans;
    }
};
