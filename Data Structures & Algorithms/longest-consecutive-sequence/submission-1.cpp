class Solution
{
public:
    int longestConsecutive(vector<int>& nums)
    {
        if(nums.size() == 0)
        {
            return 0;
        }

        if(nums.size() == 1)
        {
            return 1;
        }

        sort(nums.begin(), nums.end());

        int left = 0;
        int right = 0;
        int maxLength = 0;

        for(int i = 1; i < nums.size(); i++)
        {
            if(nums[i - 1] + 1 == nums[i])
            {
                right++;
            }
            else if (nums[i - 1] == nums[i])
            {
                left++;
                right++;
            }
            else
            {
                left = i;
                right = i;
            }

            maxLength = max(maxLength, right - left + 1);
        }

        return maxLength;
    }
};
