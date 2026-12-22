class KthLargest
{
public:
    priority_queue<int, vector<int>, greater<int>> pq;
    int k;

    KthLargest(int k, vector<int>& nums)
    {
        this->k = k;
        for(int num : nums)
        {
            pq.push((num));
            // we only care about the top of a min heap of size k
            if (pq.size() > k)
            {
                // our min heap is now size k+1 so we should pop the top
                pq.pop();
            }
        }
    }
    
    int add(int val)
    {
        pq.push((val));
        if (pq.size() > k)
        {
            pq.pop();
        }

        return pq.top();
    }
};
