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