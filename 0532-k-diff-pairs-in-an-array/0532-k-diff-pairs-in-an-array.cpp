class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        if(k < 0) return 0;
        set<int>st;
        set<int>ans;
        for(auto x:nums){
            if(st.find(x) != st.end()) {
                if(k == 0) {
                    ans.insert(x);
                }
            }
            else st.insert(x);
        }
        if(k==0)return ans.size();
        int count=0;
        for(auto x:st){
            int j = x-k;
            if(st.find(j)!=st.end())count++;
        }
        return count;
    }
};