class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i=0; i<nums.size(); i++){
            if(nums[i]<0){
                nums[i]=nums[i]* -1;
            }
        }
        sort(nums.begin(),nums.end(),greater<int>());
        return 1LL * nums[0] * nums[1] * 1e5;
    }
};



/*
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int firstmax = INT_MIN;
        int secondmax = INT_MIN;
        for(int i = 0; i < nums.size(); i++) {
            if(abs(nums[i]) > firstmax) {
                secondmax = firstmax;
                firstmax       = abs(nums[i]);
            } else if(abs(nums[i]) > secondmax) {
                secondmax = abs(nums[i]);
            }
        }
        return 1LL* firstmax * secondmax * 1e5;
    }
};
*/