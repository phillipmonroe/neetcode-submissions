class Solution
{
public:
    unordered_map<int, vector<int>> prereqMap;
    unordered_set<int> visiting;

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites)
    {
        for (int i = 0; i < numCourses; i++)
        {
            prereqMap[i] = {};
        }

        for (vector<int> prereq : prerequisites)
        {
            prereqMap[prereq[0]].push_back(prereq[1]);
        }

        for (int course = 0; course < numCourses; course++)
        {
            if (!dfs(course))
            {
                return false;
            }
        }
        return true;
    }

    bool dfs(int crs)
    {
        if (visiting.contains(crs))
        {
            return false;
        }

        if (prereqMap[crs].empty())
        {
            // no prereqs
            return true;
        }

        visiting.insert(crs);

        for (int pre : prereqMap[crs])
        {
            if (!dfs(pre))
            {
                return false;
            }
        }

        visiting.erase(crs);

        prereqMap[crs].clear();

        return true;
    }
};
