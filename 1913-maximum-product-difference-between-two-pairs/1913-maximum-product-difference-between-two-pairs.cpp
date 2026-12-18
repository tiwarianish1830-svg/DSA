/*
class Solution {
public:
    int maxProductDifference(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int i=nums.size()-1;
        return abs((nums[0]*nums[1])-(nums[i]*nums[i-1]));
    }
};
*/
class Solution {
public:
    int maxProductDifference(vector<int>& nums) {
        vector<int>ans;
        int n = nums.size();
        int mini1 = *min_element(nums.begin(),nums.end());
        ans.push_back(mini1);
        for(int i=0; i<n; i++){
            if(nums[i]==mini1){
            nums.erase(nums.begin() + i);
            break;
            }
        }
        int mini2 = *min_element(nums.begin(),nums.end());
        ans.push_back(mini2);
        for(int i=0; i<n; i++){
            if(nums[i]==mini2){
            nums.erase(nums.begin() + i);
            break;
            }
        }
        int max1 = *max_element(nums.begin(),nums.end());
        ans.push_back(max1);
        for(int i=0; i<n; i++){
            if(nums[i]==max1){
            nums.erase(nums.begin() + i);
            break;
            }
        }
        int max2 = *max_element(nums.begin(),nums.end());
        ans.push_back(max2);
        for(int i=0; i<n; i++){
            if(nums[i]==max2){
            nums.erase(nums.begin() + i);
            break;
            }
        }
        int product = abs((ans[0]*ans[1])-(ans[2]*ans[3]));
        return product;
    }
};