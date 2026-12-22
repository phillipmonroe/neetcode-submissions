class MinStack
{
public:
    priority_queue<int, vector<int>, greater<int>> pq;
    vector<int> ar;

    MinStack() {}
    
    void push(int val)
    {
        ar.push_back(val);
        pq.push(val);    
    }
    
    void pop()
    {
        int back = ar.back();
        ar.pop_back();

        stack<int> tempStack;
        while(!pq.empty())
        {
            if(pq.top() == back)
            {
                pq.pop();
                break;
            }
            else
            {
                tempStack.push(pq.top());
                pq.pop();
            }
        }

        while(!tempStack.empty())
        {
            pq.push(tempStack.top());
            tempStack.pop();
        }
    }
    
    int top()
    {
        return ar.back();    
    }
    
    int getMin()
    {
        return pq.top();    
    }
};
