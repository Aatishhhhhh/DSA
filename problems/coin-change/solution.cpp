class Solution {
public:
    struct State {
        int amount;
        int index;
        int count;
    };
    int coinChange(vector<int>& coins, int amount) {
        if(amount == 0) return 0;
        sort(coins.begin(), coins.end(), greater<int>());
        int n = coins.size();
        stack<State> amounts;
        amounts.push({amount, 0, 0});
        int NumOfCoin = INT_MAX;
        vector<vector<int>> visited(n, vector<int>(amount + 1, INT_MAX));
        while(!amounts.empty()) {
            State current = amounts.top();
            amounts.pop();
            int remaining = current.amount;
            int lastindex = current.index;
            int count = current.count;
            if(remaining == 0) {
                NumOfCoin = min(NumOfCoin, count);
                continue;
            }
            if(lastindex >= n || count >= NumOfCoin) {
                continue;
            }
            if(visited[lastindex][remaining] <= count) {
                continue;
            }
            visited[lastindex][remaining] = count;
            int lowerBound = (remaining + 1LL * coins[lastindex] - 1)
                             / coins[lastindex];
            if(count + lowerBound >= NumOfCoin) {
                continue;
            }
            for(int i = n - 1; i >= lastindex; i--) {
                if(coins[i] > remaining) {
                    continue;
                }
                int newAmount = remaining - coins[i];
                int newCount = count + 1;
                if(newAmount == 0) {
                    NumOfCoin = min(NumOfCoin, newCount);
                }
                else if(newCount < NumOfCoin) {
                    amounts.push({newAmount, i, newCount});
                }
            }
        }
        return NumOfCoin == INT_MAX ? -1 : NumOfCoin;
    }
};