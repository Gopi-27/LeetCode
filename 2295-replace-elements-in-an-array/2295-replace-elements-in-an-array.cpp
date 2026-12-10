class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        map<int,int>mpp;
        for(int i = 0; i < n; i++)mpp[nums[i]] = i;
        for(vector<int>& op : operations){
            int idx = mpp[op[0]];
            mpp.erase(op[0]);
            mpp[op[1]] = idx;
        }
        for(auto& b : mpp)nums[b.second] = b.first;
        return nums;
    }
};