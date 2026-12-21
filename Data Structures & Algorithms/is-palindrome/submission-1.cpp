class Solution
{
public:
    bool isPalindrome(string s)
    {
        int l = 0;
        int r = s.size() - 1;

        while (l < r)
        {
            while(!isAlnum(s[l]) && l < s.size())
            {
                l++;
            }

            while(!isAlnum(s[r]) && r >= 0)
            {
                r--;
            }

            if(l < r)
            {
                if(tolower(s[l]) != tolower(s[r]))
                {
                    return false;
                }

                l++;
                r--;
            }
        }

        return true;
    }

    bool isAlnum(char c)
    {
        return  (c >= '0' && c <= '9') ||
                (c >= 'A' && c <= 'Z') ||
                (c >= 'a' && c <= 'z');
    }
};
