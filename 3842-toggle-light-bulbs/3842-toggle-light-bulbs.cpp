class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool>Flag(101,false);
        for(int i = 0; i < bulbs.size(); i++){
            if(Flag[bulbs[i]])Flag[bulbs[i]] = 0;
            else Flag[bulbs[i]] = 1;
        }
        vector<int>ans;
        for(int i = 1; i < 101; i++){
            if(Flag[i])ans.push_back(i);
        }
        return ans;
    }
};