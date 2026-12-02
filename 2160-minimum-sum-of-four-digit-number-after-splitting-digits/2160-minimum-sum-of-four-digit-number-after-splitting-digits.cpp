class Solution {
public:
    int minimumSum(int num) {
        vector<int>ans;
        while(num > 0){
            int digits = num % 10 ;
            ans.push_back(digits);
            num=num/10;
        }
        sort(ans.begin(),ans.end());
        int first = ans[0]*10+ans[2];
        int second = ans[1]*10+ans[3];
        return first+second;
    }
};