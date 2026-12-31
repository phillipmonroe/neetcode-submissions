class HitCounter
{
public:
    priority_queue<int, vector<int>, greater<int>> hits;

    HitCounter() {}
    
    void hit(int timestamp)
    {
        hits.push(timestamp);
        trimHits(timestamp);
    }
    
    int getHits(int timestamp)
    {
        trimHits(timestamp);
        return hits.size();
    }

protected:
    void trimHits(int timestamp)
    {
        while(!hits.empty() && hits.top() <= timestamp - 300)
        {
            hits.pop();
        }
    }
};

/**
 * Your HitCounter object will be instantiated and called as such:
 * HitCounter* obj = new HitCounter();
 * obj->hit(timestamp);
 * int param_2 = obj->getHits(timestamp);
 */
