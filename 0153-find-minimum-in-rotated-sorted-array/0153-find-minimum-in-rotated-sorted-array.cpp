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


// ye mere waale logic sai hai 
/*
class Solution {
public:
    int findMin(vector<int>& nums) {
        int start = 0;
        int end = nums.size() - 1;
        while(start <= end) {
            int mid = start + (end - start) / 2;
            int next = (mid + 1) % nums.size();
            int prev = (mid - 1 + nums.size()) % nums.size();
            if(nums[mid] <= nums[next] && nums[mid] <= nums[prev])
                return nums[mid];
            if(nums[mid] > nums[end])
                start = mid + 1;
            else
                end = mid - 1;
        }
        return -1;
    }
};
*/

// ye dusara logic
class Solution {
public:
    int findMin(vector<int>& nums) {
        int low = 0;
        int high = nums.size() - 1;
        while (low < high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] > nums[high]) {
                low = mid + 1;
            }else {
                high = mid;
            }
        }
        return nums[low];
    }
};