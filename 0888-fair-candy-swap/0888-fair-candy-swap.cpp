class Solution {
public:
    vector<int> fairCandySwap(vector<int>& aliceSizes, vector<int>& bobSizes) {
        vector<int>ans={-1,-1};
        int sumalice = accumulate(aliceSizes.begin(),aliceSizes.end(),0);
        int sumbob = accumulate(bobSizes.begin(),bobSizes.end(),0);
        for(int i=0; i<aliceSizes.size(); i++){
            for(int j=0; j<bobSizes.size(); j++){
                if(sumalice-aliceSizes[i]+bobSizes[j] == sumbob+aliceSizes[i]-bobSizes[j]){
                    ans[0] = aliceSizes[i];
                    ans[1] = bobSizes[j];
                    return ans;
                }
            }
        }
        return ans;
    }
};