class Solution
{
public:
    int largestRectangleArea(vector<int>& heights)
    {
        int maxArea = 0;
        stack<pair<int, int>> s;

        for (int i = 0; i < heights.size(); i++)
        {
            int start = i;
            while (!s.empty() && s.top().second > heights[i])
            {
                pair<int, int> top = s.top();
                int index = top.first;
                int height = top.second;
                maxArea = max(maxArea, height * (i - index));
                start = index;
                s.pop();
            }
            s.push({ start, heights[i] });
        }

        while (!s.empty())
        {
            int index = s.top().first;
            int height = s.top().second;
            maxArea = max(maxArea, height * (static_cast<int>(heights.size()) - index));
            s.pop();
        }
        return maxArea;
    }
};