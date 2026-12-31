class Logger
{
public:
    unordered_map<string, int> nextAllowedTimes;

    Logger() {}
    
    bool shouldPrintMessage(int timestamp, string message)
    {
        if(nextAllowedTimes.contains(message))
        {
            if(timestamp < nextAllowedTimes[message])
            {
                return false;
            }
            else
            {
                nextAllowedTimes[message] = timestamp + 10;
                return true;
            }
        }
        else
        {
            nextAllowedTimes.insert({message, timestamp + 10});
            return true;
        }
    }
};

/**
 * Your Logger object will be instantiated and called as such:
 * Logger* obj = new Logger();
 * bool param_1 = obj->shouldPrintMessage(timestamp,message);
 */
