class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size())
        {
            return false;
        }

        sort(s.begin(), s.end(), 
            [](auto a, auto b)
            {
                return a > b;
            }
        );

        sort(t.begin(), t.end(), 
            [](auto a, auto b)
            {
                return a > b;
            }
        );

        for(int i = 0; i < s.size(); i++)
        {
            if(s[i] != t[i])
            {
                return false;
            }
        }

        return true;
    }
};
