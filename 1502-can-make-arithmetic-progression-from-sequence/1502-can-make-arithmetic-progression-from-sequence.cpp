class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        vector<int>dif;
        for(int i=1; i<arr.size(); i++){
            int ans = abs(arr[i]-arr[i-1]);
            dif.push_back(ans);
        }
        for(int i=0; i<dif.size()-1; i++){
            if(dif[i] != dif[i+1])return false;
        }
        return true;
    }
};