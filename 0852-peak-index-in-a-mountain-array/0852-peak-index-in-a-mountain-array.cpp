// time complexity 0(n)
/*
class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        for(int i=1; i<arr.size(); i++){
            if(arr[i]>arr[i-1] && arr[i]>arr[i+1])return i;
        }
        return -1;
    }
};
*/

// same time complexity 0(n)
/*
class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        for(int i=1; i<arr.size(); i++){
            if(arr[i]<arr[i-1])return i-1;
        }
        return -1;
    }
};
*/

// by using binary search reduce time complexity from 0(n) to 0(logn)
class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int i=0; 
        while(i<arr.size()-1 && arr[i]<arr[i+1])i++;
        return i;
    }
};