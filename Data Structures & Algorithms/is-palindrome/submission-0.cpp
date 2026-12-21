class Solution
{
public:
    bool isPalindrome(string s)
    {
        string relevant;

        for(char c : s)
        {
            if(isAlnum(c))
            {
                relevant += tolower(c);
            }
        }

        int i = 0;
        int j = relevant.size() - 1;

        while(i <= j)
        {
            if(relevant[i] == relevant[j])
            {
                i++;
                j--;
            }
            else
            {
                return false;
            }
        }

        return true;
    }

    bool isAlnum(char c) {
        return  (c >= '0' && c <= '9') ||
                (c >= 'A' && c <= 'Z') ||
                (c >= 'a' && c <= 'z');
    }

};
