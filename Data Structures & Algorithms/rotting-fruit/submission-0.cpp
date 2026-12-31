class Solution
{
public:
    queue<pair<int, int>> rottenFruit;
    int freshFruitCount = 0;
    
    int orangesRotting(vector<vector<int>>& grid)
    {
        for(int r = 0; r < grid.size(); r++)
        {
            for(int c = 0; c < grid[0].size(); c++)
            {
                if(grid[r][c] == 2)
                {
                    rottenFruit.push({r, c});
                }
                else if (grid[r][c] == 1)
                {
                    freshFruitCount++;
                }
            }
        }

        int minutes = 0;;
        while(!rottenFruit.empty() && freshFruitCount > 0)
        {
            int numRotten = rottenFruit.size();

            for(int i = 0; i < numRotten; i++)
            {
                pair<int, int> currentFruit = rottenFruit.front();
                rottenFruit.pop();

                rot(grid, {currentFruit.first + 1, currentFruit.second});
                rot(grid, {currentFruit.first - 1, currentFruit.second});
                rot(grid, {currentFruit.first, currentFruit.second + 1});
                rot(grid, {currentFruit.first, currentFruit.second - 1});
            }

            minutes++;
        }

        if(freshFruitCount == 0)
        {
            return minutes;
        }
        else
        {
            return -1;
        }
    }

    void rot(vector<vector<int>>& grid, pair<int, int> fruit)
    {
        if(fruit.first >= 0 && fruit.first < grid.size() && 
           fruit.second >= 0 && fruit.second < grid[0].size() &&
           grid[fruit.first][fruit.second] == 1)
        {
            grid[fruit.first][fruit.second] = 2;
            freshFruitCount--;
            rottenFruit.push(fruit);
        }
    }
};