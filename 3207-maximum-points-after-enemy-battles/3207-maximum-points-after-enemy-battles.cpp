class Solution {
public:
    long long maximumPoints(vector<int>& enemyEnergies, long long currentEnergy) {
        int n = enemyEnergies.size();
        long long mini = LLONG_MAX;
        for(int i = 0; i < n; i++)mini = min(mini,1ll * enemyEnergies[i]);
        if(mini > currentEnergy)return 0;
        for(int i  = 0; i < n; i++)currentEnergy += enemyEnergies[i];
        return (currentEnergy - mini) / mini;
    }
};
