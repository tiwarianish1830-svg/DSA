// problem in this code is input if not sorted 
/*
class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        int n = nums.size();
        if(n==1)return true;
        if(n==2){
            if(nums[0]!= nums[1])return true;
            return false;
        }
        int size = n/2;
        if(nums[size-1]!= nums[size] && nums[size+1]!= nums[size])return true;
        return false;
    }
};
*/

class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        int n = nums.size();
        if(n==1)return true;
        int size = n/2;
        int target = nums[size];
        for(int i=0; i<n; i++){
            if(nums[i]== target && i != size)return false;
        }
        return true;
    }
};