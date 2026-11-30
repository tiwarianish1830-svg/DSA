// brute force because maine erase function use kiya hai 
/*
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
*/

// optimal approach
class Solution {
public:
    int maxCoins(vector<int>& piles) {
        sort(piles.begin(),piles.end(),greater<int>());
        int i=0;
        int j = piles.size()-1;
        int ans=0;
        while(i<j){
            i++;
            ans+=piles[i];
            i++;
            j--;
        }
        return ans;
    }
};