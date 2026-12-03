class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end(),greater<int>());
        int i=0;
        while(i<=nums.size()){
            if(i==k)break;
            i++;
        }
        return nums[i-1];
    }
};