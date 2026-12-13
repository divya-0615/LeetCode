class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int Best_buy = prices[0];
        int Max_prof = 0;

        for(int i=1; i<prices.size() ; i++){
            Best_buy = min(Best_buy, prices[i]);

            if(prices[i] > Best_buy){
                Max_prof = max(Max_prof, (prices[i] - Best_buy));
            }
        }
        return Max_prof;
    }
};