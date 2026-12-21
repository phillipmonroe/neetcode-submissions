class Solution 
{
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        unordered_map<int, int> freqs;
        for(int num : nums)
        {
            freqs[num]++;
        }        

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

        for(const auto& [num, freq] : freqs)
        {
            pq.push({freq, num});
            if(pq.size() > k)
            {
                pq.pop();
            }
        }

        freqs.clear();

        vector<int> res;
        while(!pq.empty())
        {
            res.push_back(pq.top().second);
            pq.pop();
        }

        return res;
    }
};
