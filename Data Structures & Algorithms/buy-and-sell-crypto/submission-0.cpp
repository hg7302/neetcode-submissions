class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int cbp = prices[0];
        int msp = 0;
        for(int i=1;i<prices.size();i++){
            cbp = min(cbp, prices[i]);
            msp = max(msp, prices[i] - cbp);
        }
        return msp;



        
    }
};
