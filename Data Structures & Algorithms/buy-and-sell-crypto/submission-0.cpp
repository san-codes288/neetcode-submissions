class Solution {
public:
    int maxProfit(vector<int>& prices) {
         int buy=0;
         int sell=1;
         int maxi=INT_MIN;
         while(sell<prices.size()){
            if(prices[sell]>prices[buy]){
                maxi=max(maxi,(prices[sell]-prices[buy]));
            }else{
                buy=sell;
            }
            sell++;
         }

    if(maxi<0){
        return 0;
    }
    return maxi;    
}};

//aim buy value as low as possible and sell value as high as possible

