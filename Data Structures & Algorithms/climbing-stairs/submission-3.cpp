
/* class Solution {
public:
    int getWays(vector<int>& memo, int n) {
        if (memo[n] != -1) return memo[n];
        return memo[n] = getWays(memo, n - 1) + getWays(memo, n - 2);
    }

    int climbStairs(int n) {
        if (n == 0) return 0;
        if (n == 1) return 1;
        if (n == 2) return 2;

        vector<int> memo(n + 1, -1);
        memo[0] = 0;
        memo[1] = 1;
        memo[2] = 2;
        return getWays(memo, n);
    }
};

*/

class Solution {
    public:
    int climbStairs(int n) {
        if(n==0) return 0;
        else if(n==1) return 1;
        else if(n==2) return 2;
        else {
        vector<int> memo(n+1, 0);
        memo[1] = 1;
        memo[2] = 2;

        for(int i = 3; i<n+1; i++){
            memo[i] = memo[i-1] + memo[i-2];
        }
        return memo[n];
        }
    }
};