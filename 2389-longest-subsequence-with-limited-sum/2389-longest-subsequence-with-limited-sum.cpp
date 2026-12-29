class Solution {
public:
    vector<int> answerQueries(vector<int>& nums, vector<int>& queries) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        for(int i = 1; i < n; i++)nums[i] += nums[i - 1];
        vector<int>Ans;
        for(int& q : queries){
            int l = upper_bound(nums.begin(),nums.end(),q) - nums.begin();
            Ans.push_back(l);
        }
        return Ans;
    }
};