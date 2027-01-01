class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = (cost.size());
        if (n == 0) return 0;
        if (n == 1) return cost[0];

        
        int secondlast = 0;
        int last = 0;   

        for (int i = 2; i <= n; i++) {
            int temp = min(secondlast + cost[i - 2], last + cost[i - 1]);
            secondlast = last;
            last = temp;
        }
        return last;
    }
};


// method 2 - dynamic programming
/*
class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = static_cast<int>(cost.size());
        if (n == 0) return 0;
        if (n == 1) return cost[0];

        vector<int> memo(n + 1, -1);
        return mincost(memo, cost, n);
    }

    int mincost(vector<int>& memo, const vector<int>& cost, int i) {
        if (i == 0 || i == 1) return 0;
        if (memo[i] != -1) return memo[i];

        memo[i] = min(
            mincost(memo, cost, i - 1) + cost[i - 1],
            mincost(memo, cost, i - 2) + cost[i - 2]
        );
        return memo[i];
    }
};
*/