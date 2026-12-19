class Solution {
public:
    vector<vector<int>>Ans;
    void rec(int i,int target,vector<int>& ans,vector<int>& candidates){
        if(i >= candidates.size()){
            if(!target){
                Ans.push_back(ans);
                return;
            }
            return;
        }
        rec(i + 1,target,ans,candidates);
        for(int q = 1; q <= target/candidates[i]; q++){
            ans.push_back(candidates[i]);
            rec(i + 1,target - q * candidates[i],ans,candidates);
        }
        for(int q = 1; q <= target/candidates[i]; q++){
            ans.pop_back();
            // rec(i + 1,target - q * candidates[i],ans,candidates);
        }

    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int>ans;
        rec(0,target,ans,candidates);
        return Ans;
    }
};