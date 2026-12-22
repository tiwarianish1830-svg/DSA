class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        vector<int>count;
        for(auto it : s){
            mp[it]++;
        }
        for(auto it : mp){
            count.push_back(it.second);

        }
        sort(count.begin(),count.end());
        int i =0;
        int d =0;
        while(mp.size()-i>k){
            d+=count[i];
            i++;
        }
        return d ;
    }
};