// time complexity 0(n)
/*
class Solution {
public:
   int searchInsert(vector<int>& nums, int target) {
    int n = nums.size();
    for (int i = 0; i < n; i++) {
        if (nums[i] == target || target < nums[i] ) {
            return i;
        }
    }
    return n;
   }
};
*/


class Solution {
public:
   int searchInsert(vector<int>& nums, int target) {
    int start = 0, end = nums.size()-1;
    int ans = -1;
    if(nums.back() <target)return nums.size();
    while(start <= end){
        int mid = start + (end - start)/2;
        if(nums[mid]==target)return mid;
        else if(nums[mid]>target){
            ans = mid;
            end = mid-1;
        }
        else start = mid+1;
    }
    return ans;
   }
};