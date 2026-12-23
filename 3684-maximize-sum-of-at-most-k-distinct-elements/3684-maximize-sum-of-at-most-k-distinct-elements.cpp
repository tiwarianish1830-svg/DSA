// space complexity 0(n)
/*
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
*/
class Solution {
public:
    vector<int> maxKDistinct(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end(),greater<int>());
        vector<int>ans;
        for(int i=0; i<nums.size(); i++){
            if(ans.empty()||ans.back()!=nums[i] && ans.size()<k)ans.push_back(nums[i]);
        }
        return ans;
    }
};