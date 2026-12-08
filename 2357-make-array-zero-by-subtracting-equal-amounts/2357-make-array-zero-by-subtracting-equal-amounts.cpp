class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        int count =0;
        sort(nums.begin(),nums.end());
        for(int i=0; i<nums.size(); i++){
            if(nums[i]!=0){
                int number = nums[i];
                int j = i;
                while(j<nums.size()){
                    nums[j] =nums[j]-number ;
                    j++;
                }
                count++;
            }
        }
        return count;
    }
};