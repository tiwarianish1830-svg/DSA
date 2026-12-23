class Solution {
public:
    vector<int> maxKDistinct(vector<int>& nums, int k) {
        set<int, greater<int>> st;
        for(auto x:nums){
            st.insert(x);
        }
        int i=0;
        vector<int>ans;
        for(auto x:st){
            if(i==k)break;
            ans.push_back(x);
            i++;
        }
        return ans;
    }
};