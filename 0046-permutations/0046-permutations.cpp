class Solution {
public:
    void rec(int mask,vector<int>& nums,vector<int>& perm,vector<vector<int>>& Ans,int n){
        
        if(mask == (1 << n) - 1){
            Ans.push_back(perm);
            return;
        }

        for(int i = 0; i < n; i++){
            if(!(mask & (1 << i))){
                perm.push_back(nums[i]);
                rec(mask | (1 << i),nums,perm,Ans,n);
                perm.pop_back();
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int>perm;
        vector<vector<int>>Ans;
        rec(0,nums,perm,Ans,nums.size());
        return Ans;
    }
};