// show TLE
/*
class Solution {
public:
    int minIncrementForUnique(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int count =0;
        int i=0;
        while(i<nums.size()){
            int j=nums.size()-1;
            while(i<j){
                if(nums[i]==nums[j]){
                    nums[j]+=1;
                    count++;
                    j--;
                }else{
                    j--;
                }
            }
            i++;
        }
        return count;
    }
};
*/

class Solution {
public:
    int minIncrementForUnique(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int count =0;
        for(int i=1; i<nums.size(); i++){
            if(nums[i]<=nums[i-1]){
                count+=(nums[i-1]-nums[i]+1);
                nums[i]=nums[i-1]+1;
            }
        }
        return count;
    }
};