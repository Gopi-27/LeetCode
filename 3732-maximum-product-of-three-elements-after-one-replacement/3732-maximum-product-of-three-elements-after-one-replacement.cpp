class Solution {
public:
    long long Max(long long a , long long b){
        return (a > b)?a : b;
    }
    long long maxProduct(vector<int>& A) {
        vector<int>nums;
        for(int i = 0; i < A.size(); i++){
            if(A[i] != 0)nums.push_back(A[i]);
        }
        sort(nums.begin(),nums.end());
        int n = nums.size();
        if(n <= 1)return 0;        
        return Max(1ll * nums[n - 1] * nums[n - 2] * 100000,Max(nums[0] * 1ll * nums[n - 1] * (-100000),nums[0] * 1ll * nums[1] * 100000));
    }
};