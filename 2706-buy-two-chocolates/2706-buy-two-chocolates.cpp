class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {
        vector<int>choc;
        sort(prices.begin(),prices.end());
        for(int i=1; i<prices.size(); i++){
            int ans = prices[i]+prices[i-1];
            choc.push_back(ans);
        }
        int mini = INT_MAX;
        for(int i = 0; i < choc.size(); i++) {
            if(choc[i] <= money) {
                mini = min(mini, choc[i]);
            }
        }
        if(mini == INT_MAX) return money;
        return money - mini;
    }
};