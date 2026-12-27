/* tc -> 0(n)
class Solution {
public:
    int search(vector<int>& nums, int target) {
        for(int i=0; i<nums.size(); i++){
            if(nums[i] == target){
                return i;
            }
        }
        return -1;
    }
};
*/


// TC= 0(logn)-> binary search padhne kai baad karunga

class Solution {
public:
    int findMinIndex(vector<int>& nums) {
        int start = 0;
        int end = nums.size()-1;

        while(start < end) {
            int mid = start + (end-start)/2;

            if(nums[mid] > nums[end]) {
                start = mid+1;
            }
            else {
                end = mid;
            }
        }

        return start;
    }
    int binarySearch(vector<int>& nums, int start, int end, int target) {
        while(start <= end) {
            int mid = start + (end-start)/2;
            if(nums[mid] == target)return mid;

            else if(nums[mid] < target)start = mid+1;
            else end = mid-1;
        }
        return -1;
    }
    int search(vector<int>& nums, int target) {
        int minIndex = findMinIndex(nums);
        int ans = binarySearch(nums, 0, minIndex-1, target);
        if(ans != -1)
            return ans;
        return binarySearch(nums, minIndex, nums.size()-1, target);
    }
};