class KthLargest
{
public:
    priority_queue<int> pq;
    int k;

    KthLargest(int k, vector<int>& nums)
    {
        this->k = k;
        for(int num : nums)
        {
            pq.push((num));
        }
    }
    
    int add(int val)
    {
        pq.push(val);
        stack<int> temp;

        for(int i = 1; i < k; i++)
        {
            temp.push(pq.top());
            pq.pop();
        }

        int retVal = pq.top();

        while(!temp.empty())
        {
            pq.push(temp.top());
            temp.pop();
        }

        return retVal;
    }
};
