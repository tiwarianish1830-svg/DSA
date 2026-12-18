/*
class Solution {
public:
    int absDifference(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int prod1 = 1;
        int prod2 = 1;
        for(int i=0; i<k; i++){
            prod1 +=nums[i];
            prod2 += nums[nums.size()-1-i];
        }
        return abs(prod1 - prod2);
    }
};
*/

class Solution {
public:
    int absDifference(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int prod1 = 0;
        for(int i=0; i<k; i++){
            prod1 +=nums[i] - nums[nums.size()-1-i];
        }
        return abs(prod1);
    }
};