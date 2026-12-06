class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        vector<string>result;
        vector<int>temp = score;
        sort(temp.begin(),temp.end(),greater<int>());
        vector<int>ans;
        for(int i=0; i<score.size();i++){
            int rank = find(temp.begin(),temp.end(),score[i])-temp.begin()+1;
            ans.push_back(rank);
        }
        for(int i=0;i<ans.size(); i++){
            if(ans[i] == 1)result.push_back("Gold Medal");
            else if(ans[i] == 2)result.push_back("Silver Medal");
            else if(ans[i] == 3)result.push_back("Bronze Medal");
            else{
                result.push_back(to_string(ans[i]));
            }
        }
        return result;
    }
};