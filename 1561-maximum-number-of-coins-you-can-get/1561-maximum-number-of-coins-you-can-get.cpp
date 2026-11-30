class Solution {
public:
    int maxCoins(vector<int>& piles) {
        sort(piles.begin(),piles.end());
        int coins=0;
        for(int i=piles.size()-2;i>=0;i-=3){
            coins+=piles[i];
            piles.erase(piles.begin());
        }
        return coins;
    }
};