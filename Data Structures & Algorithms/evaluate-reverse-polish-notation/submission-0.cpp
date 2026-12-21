class Solution
{
public:
    int evalRPN(vector<string>& tokens)
    {
        stack<int> s;

        for(int i = 0; i < tokens.size(); i++)
        {
            if(tokens[i] == "+")
            {
                int second = s.top();
                s.pop();
                int result = s.top() + second;
                s.pop();
                s.push(result);
            }
            else if (tokens[i] == "-")
            {
                int second = s.top();
                s.pop();
                int result = s.top() - second;
                s.pop();
                s.push(result);
            }
            else if (tokens[i] == "/")
            {
                int second = s.top();
                s.pop();
                int result = s.top() / second;
                s.pop();
                s.push(result);
            }
            else if (tokens[i] == "*")
            {
                int second = s.top();
                s.pop();
                int result = s.top() * second;
                s.pop();
                s.push(result);
            }
            else
            {
                s.push(stoi(tokens[i]));
            }
        }

        return s.top();
    }
};
