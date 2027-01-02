class Solution {
public:
    int secondHighest(string s) {
        set<int, greater<int>> ans;
        for(auto x : s) {
          if(isdigit(x)) {
             ans.insert(x - '0');
           }
        }
          if(ans.size() > 1) {
          auto it = next(ans.begin(), 1);
          return *it;
        }
         return -1;
    }
};