
class Solution {
public:
    int arrangeCoins(int n) {

        int rows = 0;
        long long coins = n;

        while(coins >= rows + 1) {

            rows++;

            coins = coins - rows;
        }

        return rows;
    }
};
