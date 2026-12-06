class Solution {
public:
    int minDifference(vector<int>& nums) {
        int n = nums.size();
        if(n <= 4) return 0;
        sort(nums.begin(), nums.end());
        int ans = INT_MAX;
        for(int i = 0; i < 4; i++) {
            int diff = nums[n-4+i] - nums[i];
            ans = min(ans, diff);
        }
        return ans;
    }
};