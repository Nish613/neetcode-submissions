class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int i=0,j=0,maxi=0;
        while(j<n)
        {
            if(prices[j]>prices[i]){
                int diff=prices[j]-prices[i];
                maxi=max(maxi,diff);
                j++;
            }
            else
            {
                i=j;
                j++;
            }
            
        }
        return maxi;

    }
};
