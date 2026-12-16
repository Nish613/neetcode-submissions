class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int i=0,j=1;
        int maxi=0;
        while(j<n)
        {
            if(prices[i]<prices[j]){ 
            int diff=prices[j]-prices[i];
            maxi=max(maxi,diff);
            
            j++;
            }
            else{
                i=j;
                j++;
            }
            
            
        }
        return maxi;
    }
};
