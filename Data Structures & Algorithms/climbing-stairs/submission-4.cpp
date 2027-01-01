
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
        int prev = 2;
        int prevprev = 1;
        for(int i = 3; i<n+1; i++){
            int temp = prev + prevprev;
            prevprev = prev;
            prev = temp;
        }
        return prev;
        }
    }
};