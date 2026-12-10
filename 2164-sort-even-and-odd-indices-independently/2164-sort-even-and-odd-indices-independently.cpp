class Solution {
public:
    vector<int> sortEvenOdd(vector<int>& nums) {
        vector<int>even;
        vector<int>odd;
        for(int i=0; i<nums.size(); i++){
            if(i%2 ==0)even.push_back(nums[i]);
            else odd.push_back(nums[i]);
        }
        sort(even.begin(),even.end());
        sort(odd.begin(),odd.end(),greater<int>());
        vector<int>ans;
        int i=0, j =0;
        while(i<even.size() || j<odd.size()){
            if(i<even.size()){
                ans.push_back(even[i]);
                i++;
            }
            if(j<odd.size()){
                ans.push_back(odd[j]);
                j++;
            }
        }
        return ans;
    }
};