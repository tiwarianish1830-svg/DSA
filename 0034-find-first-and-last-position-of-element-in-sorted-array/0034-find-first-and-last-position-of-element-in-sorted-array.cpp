// time complexity 0(n)
/*
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int>ans;
        int first=-1;
        int last=-1;
        for(int i=0; i<nums.size();i++){
            if(nums[i]==target){
                if(first==-1)first=i;
                last=i;
            }
        }
        ans.push_back(first);
        ans.push_back(last);
        return ans;
    }
};
*/

// find ki wajah sai o(nlogn)ho gaya jo restrication failed ho gaya 
/*
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int x=-1;
        int y=-1;
        if(find(nums.begin(), nums.end(), target) != nums.end()) {
        x = lower_bound(nums.begin(), nums.end(), target) - nums.begin();
        y = upper_bound(nums.begin(), nums.end(), target) - nums.begin();
        return {x,y-1};
        }
        return {-1,-1};
    }
};
*/

// this question is solved by using binary search
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int start = 0; 
        int end = nums.size()-1;
        int first = -1;
        while(start<=end){
            int mid = start+(end-start)/2;
            if(nums[mid]==target){
                first = mid;
                end = mid-1;
            }
            else if(nums[mid]>target)end = mid-1;
            else start = mid+1;
        }
        start = 0;
        end = nums.size()-1;
        int last = -1;
        while(start<=end){
            int mid = start+(end-start)/2;
            if(nums[mid]==target){
                last = mid;
                start = mid+1;
            }
            else if(nums[mid]>target)end = mid-1;
            else start = mid+1;
        }
        return {first,last};
    }
};