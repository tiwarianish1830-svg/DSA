// space complexity o(n)
/*
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>mp;
        for(auto x:bulbs){
            mp[x]++;
        }
        vector<int>ans;
        for(auto x:mp){
            if(x.second % 2 !=0){
                ans.push_back(x.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};
*/

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int freq[101] = {0};
        for(auto x : bulbs) {
            freq[x]++;
        }
        vector<int> ans;
        for(int i = 0; i <= 100; i++) {
            if(freq[i] % 2 != 0) {
                ans.push_back(i);
            }
        }
        return ans;
    }
};