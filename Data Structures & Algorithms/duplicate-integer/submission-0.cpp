class Solution {
public:
    bool hasDuplicate(vector<int>& nums)
    {
        std::map<int, int> counts;
        for(int current : nums)
        {
            counts[current]++;
            if(counts[current] > 1)
            {
                return true;
            }
        }

        return false;
    }
};