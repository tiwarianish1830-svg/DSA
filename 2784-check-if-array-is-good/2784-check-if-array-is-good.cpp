/*
class Solution {
public:
    bool isGood(vector<int>& nums) {
        int n = nums.size()-1;
        vector<int>arr;
        for(int i=1; i<=n; i++){
            arr.push_back(i);
        }
        arr.push_back(n);
        sort(nums.begin(),nums.end());
        if(arr.size()!= nums.size())return false;
        for(int i=0; i<nums.size(); i++){
            if(nums[i]!=arr[i])return false;
        }
        return true;
    }
};
*/
class Solution {
public:
    bool isGood(vector<int>& nums) {
        int n = nums.size()-1;
        vector<int>arr(n+1,0);
        for(auto x:nums){
            if(x>n)return false;
            arr[x]++;
        }
        for(int i=1 ; i<n ; i++){
            if(arr[i]!=1)return false;
        }
       if(arr[n]!= 2)return false;
       return true;
    }
};