class Solution
{
public:
    int maxProfit(vector<int>& prices)
    {
        int highestSum = 0;
        int left = 0;

        for(int right = 1; right < prices.size(); right ++)
        {
            if(prices[left] < prices[right])
            {
                highestSum = max(highestSum, prices[right] - prices[left]);
            }
            else
            {
                left = right;
            }
        }

        return highestSum;
    }
};
