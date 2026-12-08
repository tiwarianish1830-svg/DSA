// show tle 
/*
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long mini = LLONG_MAX;
        int index = 0;
        long long sum1 = 0;
        for(int i = 0; i < nums.size(); i++) {
            sum1 += nums[i];

            long long sum2 = 0;
            int count = 0;
            for(int j = i + 1; j < nums.size(); j++) {
                sum2 += nums[j];
                count++;
            }
            long long dif1 = sum1 / (i + 1);
            long long dif2 = 0;
            if(count != 0) {
                dif2 = sum2 / count;
            }
            long long diff = abs(dif1 - dif2);
           if(diff < mini) {
                mini = diff;
                index = i;
            }
        }
        return index;
    }
};
*/

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long mini = LLONG_MAX;
        int index = -1;
        long long total = accumulate(nums.begin(), nums.end(), 0LL);
        long long sum1=0;
        int n = nums.size();
        for(int i=0; i<n; i++){
            sum1+=nums[i];
            long long sum2 = total - sum1;
            long long diff1 = sum1/(i+1);
            long long dif2 = 0;
            if(i != n-1) {
                dif2 = sum2 / (n-i-1);
            }
            long long diff = abs(diff1-dif2);
            if(diff<mini){
                mini = diff;
                index = i;
            }
        }
        return index;
    }
};