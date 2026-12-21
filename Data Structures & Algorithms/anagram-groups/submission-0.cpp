class Solution
{
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs)
    {
        unordered_map<string, vector<string>> m;
        for(string str : strs)
        {
            string sorted = str;
            sort(sorted.begin(), sorted.end());
            m[sorted].push_back(str);
        }

        vector<vector<string>> res;
        for (const auto& [key, val] : m)
        {
            res.push_back(val);
        }

        return res;
    }
};
