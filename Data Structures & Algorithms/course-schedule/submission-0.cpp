class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> graph(numCourses);
        for (const auto& p : prerequisites) graph[p[0]].push_back(p[1]); 

        vector<int> state(numCourses, 0);
        auto dfs = [&](auto&& self, int course)->bool{
            if (state[course] == 1) return false;
            if (state[course] == 2) return true;

            state[course] = 1;
            for (auto& p : graph[course]){
                if (!self(self, p)) return false;
            }
            state[course] = 2;
            return true;
        };

        for (int i=0; i<numCourses; i++){
            if (!dfs(dfs, i)) return false;
        }

        return true;
    }
};
