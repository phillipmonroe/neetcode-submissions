class LRUCache
{
private:
    unordered_map<int, pair<int, list<int>::iterator>> m; // [key, [value, iter]]
    list<int> l;
    int capacity;

public:
    LRUCache(int capacity)
    {
        this->capacity = capacity;
    }

    int get(int key)
    {
        if (!m.contains(key))
        {
            return -1;
        }
        
        l.erase(m[key].second);
        l.push_back(key);

        m[key].second = --l.end();

        return m[key].first;
    }

    void put(int key, int value)
    {
        if (m.contains(key))
        {
            l.erase(m[key].second);
        }
        else if (m.size() == capacity)
        {
            int lru = l.front();
            l.pop_front();
            m.erase(lru);
        }

        l.push_back(key);

        m[key] = {value, --l.end()};
    }
};