class Solution {
public:
    double trimMean(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int k = arr.size()*5/100;
        arr.erase(arr.begin(), arr.begin() + k);
        arr.erase(arr.end() - k, arr.end());
        double sum = accumulate(arr.begin(), arr.end(), 0.0);
        double mean = sum / arr.size();
        return mean;
    }
};