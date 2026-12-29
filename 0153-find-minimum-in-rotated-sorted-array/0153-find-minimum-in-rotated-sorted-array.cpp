// time complexity is 0(n)
/*
class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        for(int i=1; i<n; i++){
            if(nums[i]<nums[i-1]){
              return nums[i];
            }
        }
        return nums[0];
    }
};
*/
class Solution {
public:
    int findMin(vector<int>& nums) {
        int start = 0;
        int end = nums.size()-1;
        while(start<end){
            int mid = start+(end-start)/2;
            if (nums[mid] > nums[end]) {
                start = mid + 1;
            }
            else {
                end = mid;
            }
        }
        return nums[start];
    }
};
