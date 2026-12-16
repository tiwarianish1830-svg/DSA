/*
class Solution {
public:
    double minimumAverage(vector<int>& nums) {
        vector<double>ans;
        sort(nums.begin(),nums.end());
        int i=0;
        int j=nums.size()-1;
        while(i<j){
            double sum = (nums[i]+nums[j])/2.0;
            ans.push_back(sum);
            i++,j--;
        }
        double mini = *min_element(ans.begin(),ans.end());
        return mini;
    }
};
*/


class Solution {
public:
    double minimumAverage(vector<int>& nums) {
       sort(nums.begin(),nums.end());
       int n = nums.size();
       double ans = INT_MAX;
       for(int i=0; i<n ; i++){
        double sum = (nums[i]+nums[n-i-1])/2.0;
        ans = min(ans,sum);
       }
       return ans;
    }
};