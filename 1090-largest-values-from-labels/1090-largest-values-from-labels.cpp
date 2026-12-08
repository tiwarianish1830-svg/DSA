class Solution {
public:
    int largestValsFromLabels(vector<int>& values, vector<int>& labels, int numWanted, int useLimit) {
        vector<pair<int,int>>arr;
        for(int i=0; i<values.size(); i++){
            arr.push_back({values[i],labels[i]});
        }
        sort(arr.begin(), arr.end(), greater<pair<int,int>>());
        unordered_map<int,int>mp;
        int count = 0;
        int sum = 0;

        for(auto it : arr) {
        if(mp[it.second]<useLimit && count<numWanted){
            mp[it.second]++;
            count++;
            sum += it.first;
        }
      }
        return sum;
    }
};