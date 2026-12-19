class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int res=0, mini= prices[0];
        for (int i=0; i<prices.size(); i++) {
            int diff= prices[i]-mini;
            res= max(res, diff);
            mini= min(mini, prices[i]);
        }
        return res;
    }
};