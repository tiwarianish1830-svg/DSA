class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        vector<pair<int,int>>v;
        for(int i=0; i<arr.size();i++){
            int dist = abs(arr[i]-x);
            v.push_back({dist,arr[i]});
        }
        vector<int>ans;
        int j=0;
        for(int i=0; i<k; i++){
            auto it = min_element(v.begin(),v.end());
            ans.push_back(it->second);
            v.erase(it);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};