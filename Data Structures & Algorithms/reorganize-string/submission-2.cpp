class Solution
{
public:
    string reorganizeString(string s)
    {
        unordered_map<char, int> counts;
        for(char c : s)
        {
            counts[c]++;
        }

        priority_queue<pair<int, char>> heap;
        for(const auto& [key, val] : counts)
        {
            heap.push({val, key});
        }
        
        if(heap.top().first > (s.size() + 1) / 2)
        {
            return "";
        }

        string res = "";
        pair<int, char> lastUsed = {0, '?'};
        while(!heap.empty())
        {
            pair<int, char> top = heap.top();
            heap.pop();
            res += top.second;
            top.first--;
            if(lastUsed.first > 0)
            {
                heap.push(lastUsed);
            }
            lastUsed = top;
        }

        if(lastUsed.first > 0)
        {
            res += lastUsed.second;
            lastUsed.first--;
        }

        return res;
    }
};