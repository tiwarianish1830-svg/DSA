class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string,int>mp;
        for(auto x:words){
            mp[x]++;
        }
        vector<pair<string,int>>vec;
        for(auto &it : mp){
            vec.push_back({it.first,it.second});
        }
        auto lambda = [](pair<string,int>&p1,pair<string,int>&p2){
            if(p1.second == p2.second){
               return p1.first<p2.first;
            }
            return p1.second>p2.second;
        };
        sort(vec.begin(),vec.end(),lambda);
        int i=0;
        vector<string>ans(k);
        while(i<k){
            ans[i]=vec[i].first;
            i++;
        }
        return ans;
    }
};