class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        vector<string>ans;
        vector<pair<int, string>> arr;
        for(int i=0; i<heights.size();i++){
            arr.push_back({heights[i],names[i]});
        }
        sort(arr.begin(),arr.end(),greater<pair<int,string>>());
        for(auto it:arr){
        ans.push_back(it.second);
       }
       return ans;
    }
};