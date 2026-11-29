class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        
        vector<int> memo(amount+1, amount+1);
        memo[0] = 0;

        for (int j = 1; j <= amount; j++){
            for (int c = 0; c < coins.size(); c++){
                if (j - coins[c] >= 0){
                    memo[j] = min(memo[j], 1 + memo[j - coins[c]]);
                }
            }
        }
        return (memo[amount] < amount+1 ? memo[amount] : -1);
    }
};