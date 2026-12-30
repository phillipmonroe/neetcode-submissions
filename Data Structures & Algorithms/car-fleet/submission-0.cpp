class Solution
{
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed)
    {
        int numCars = position.size();
        vector<pair<int, int>> cars; // [position , speed]

        for (int i = 0; i < numCars; i++)
        {
            cars.push_back({position[i], speed[i]});
        }

        sort(cars.rbegin(), cars.rend());

        int fleets = 1;

        double prevTime = (double)(target - cars[0].first) / cars[0].second;

        for (int i = 1; i < numCars; i++)
        {
            double currTime = (double)(target - cars[i].first) / cars[i].second;
            if (currTime > prevTime)
            {
                fleets++;
                prevTime = currTime;
            }
        }
        return fleets;
    }
};