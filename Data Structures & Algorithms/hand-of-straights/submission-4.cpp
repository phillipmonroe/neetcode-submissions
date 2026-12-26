class Solution
{
public:
    bool isNStraightHand(vector<int>& hand, int groupSize)
    {
        unordered_map<int, int> counts;

        for(int card : hand)
        {
            counts[card]++;
        }

        sort(hand.begin(), hand.end());

        for(int card : hand)
        {
            if(counts[card] > 0)
            {
                for(int i = 0; i < groupSize; i++)
                {
                    if(counts[card + i] > 0)
                    {
                        counts[card + i]--;
                    }
                    else
                    {
                        return false;
                    }
                }
            }
        }

        return true;
    }
};
