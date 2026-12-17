class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int>Diff(n + 3);
        
        Diff[0] = 1e8;
        Diff[n] = 1e8;
        Diff[n + 1] = 1e8;
        Diff[n + 2] = 1e8;
        
        for(int i = 1; i < n; i++){
            Diff[i] = nums[i - 1] - nums[i];
        }

        int ans = 0;
        vector<int>Pref(n + 2),Suff(n + 2);
        for(int i = 1; i < n; i++){
            if(Diff[i - 1] == Diff[i])Pref[i] = Pref[i - 1] + 1;
            else Pref[i] = 1;
            // cout << Pref[i] << " ";
            ans = max(ans,Pref[i] + 1);
        }
        for(int i = n - 1; i >= 1; i--){
            if(Diff[i + 1] == Diff[i])Suff[i] = Suff[i + 1] + 1;
            else Suff[i] = 1;

            // cout << Suff[i] << " ";
        }
        
        ans = max(ans, Suff[2] + 1 + 1);

        ans = max(ans, Pref[n - 2] + 1 + 1);
        // curr
        for(int i = 2; i < n - 1; i++){
            int ele = nums[i - 1] - Diff[i - 1];
            // cout << ele << endl;
            int new_diff = ele - nums[i + 1];
            if(new_diff == Diff[i - 1]){
                int val = (Diff[i + 2] == new_diff)? Suff[i + 2]: 0;
                ans = max(ans, Pref[i - 1] + 1 + 1 + 1 + val);
            }else{
                ans = max(ans, Pref[i - 1] + 1 + 1);
            }

            
        }


        for(int i = n - 2; i >= 2; i--){
            int ele = nums[i] + Diff[i + 1];

            int new_diff = nums[i - 2] - ele;

            if(new_diff == Diff[i + 1]){
                int val = (Diff[i - 2] == new_diff)? Pref[i - 2] : 0;
                ans = max(ans, Suff[i + 1] + 1 + 1 + 1 + val);
            }else{
                ans = max(ans, Suff[i + 1] + 1 + 1);
            }
            
            
        }
        return ans;
        
    }
};