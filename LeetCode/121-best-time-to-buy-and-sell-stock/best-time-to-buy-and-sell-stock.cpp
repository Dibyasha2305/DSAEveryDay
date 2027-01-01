class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int l = 0, r = 1;
        int diff = 0, maxProfit = 0;

        while(r < prices.size()) {

            if(prices[l] < prices[r]) {

                diff = prices[r] - prices[l];
                maxProfit = max(maxProfit, diff);

            }
            else {
                l = r;
            }

            r++;
        }

        return maxProfit;
    }
};