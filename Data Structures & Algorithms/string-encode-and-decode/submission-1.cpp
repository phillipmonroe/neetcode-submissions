class Solution {
public:

    string encode(vector<string>& strs)
    {
        string res;
        for(string str : strs)
        {
            res += to_string(str.size()) + "!" + str;
        }

        return res;
    }

    vector<string> decode(string s)
    {
        vector<string> res;
        string encoded = s;
        while(!encoded.empty())
        {
            int numLength = encoded.find('!');
            int strSize = stoi(encoded.substr(0, numLength));
            int strStart = numLength + 1;
            res.push_back(encoded.substr(strStart, strSize));
            encoded = encoded.substr(strStart + strSize);
        }

        return res;
    }
};
