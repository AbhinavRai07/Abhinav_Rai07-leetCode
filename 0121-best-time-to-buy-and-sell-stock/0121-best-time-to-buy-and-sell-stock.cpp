class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int size=prices.size(),buy=prices[0],maxProfit=0;
        // for(int i=0;i<size;i++){
        //     buy=prices[i];
        //     for(int j=i+1;j<size;j++){
        //         if(maxProfit<prices[j]-prices[i]) maxProfit=prices[j]-prices[i];
        //     }
        // }
        // return maxProfit;
        //this will cause TLE due to nested loop {T.C.=O(n^2)}
        for(int i=0;i<size;i++){
            if(buy>prices[i]) buy=prices[i];
            else if(prices[i]-buy>maxProfit) maxProfit=prices[i]-buy;
        }
        return maxProfit;
    }
};