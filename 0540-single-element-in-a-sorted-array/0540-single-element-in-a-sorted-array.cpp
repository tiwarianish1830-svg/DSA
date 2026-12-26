// time complexity 0(n) but acc to question it should be o(logn)
/*
class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        if(nums.size()==1)return nums[0];
        for(int i=0; i<nums.size(); i+=2){
            if(nums[i]!=nums[i+1])return nums[i];
        }
        return -1;
    }
};
*/

// using binary search
class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {

        int low = 0;
        int high = nums.size()-1;

        while(low < high) {
            int mid = low + (high-low)/2;
            if(mid % 2 == 0) {
                if(nums[mid] == nums[mid+1]) {
                    low = mid+2;
                }else{
                    high = mid;
                }
            }else{
                if(nums[mid] == nums[mid-1]) {
                    low = mid+1;
                }
                else{
                    high = mid-1;
                }
            }
        }
        return nums[low];
    }
};