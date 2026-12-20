class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans =0;
       // sort(nums.begin(),nums.end());
        for(int i=0; i<nums.size(); i++){
            int maxi = nums[i];
            int mini = nums[i];
            for(int j = i; j<nums.size(); j++){
                maxi = max(maxi,nums[j]);
                mini = min(mini, nums[j]);
                int diff = maxi-mini;
                ans+=diff;
            }
        }
        return ans;
    }
};