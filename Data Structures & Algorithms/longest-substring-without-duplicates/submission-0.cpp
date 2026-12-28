class Solution {
public:
    int lengthOfLongestSubstring(string s)
    {
        unordered_set<char> mySet;
        int maxLen = 0;

        int left = 0;
        int right = 0;

        while(right < s.size())
        {
            if(!mySet.contains(s[right]))
            {
                mySet.insert(s[right]);
            }
            else
            {
                while(mySet.contains(s[right]))
                {
                    mySet.erase(s[left]);
                    left++;
                }
                mySet.insert(s[right]);
            }
            maxLen = max(maxLen, right - left + 1);
            right++;
        }

        return maxLen;
    }
};