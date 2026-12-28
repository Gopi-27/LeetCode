class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int>Pref(n + 1);
        for(int i = 0; i < n; i++){
            if(lights[i] > 0){
                Pref[max(0,i - lights[i])]++;
                Pref[min(n,i + lights[i] + 1)]--;
            }
        }
        for(int i = 1; i <= n; i++){
            Pref[i] += Pref[i - 1];
            // cout << Pref[i] << " ";
        }
        int ans = 0;
        int cnt = 0;
        for(int i = 0; i < n; i++){
            if(Pref[i] == 0)cnt++;
            else {
                ans += (cnt + 2)/3;
                cnt = 0;
            }
        }
        ans += (cnt + 2)/3;
        return ans;
    }
};