class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        unordered_map<int,int>mp;
        int ans = arr.size()/4;
        for(auto x:arr){
            mp[x]++;
        }
        for(auto x:mp){
            if(x.second>ans)return x.first;
        }
        return -1;
    }
};