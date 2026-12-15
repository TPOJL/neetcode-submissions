class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> neighbours (numCourses); 
        vector<int> used_in (numCourses, 0);

        for(int i = 0; i < prerequisites.size(); i++){
            int course = prerequisites[i][0];
            int prer = prerequisites[i][1];
            neighbours[prer].push_back(course);
            used_in[course]++;
        }

        queue<int> q;
        for(int i = 0; i < used_in.size(); i++){
            if(used_in[i] == 0) q.push(i);
        }

        int visited = 0;

        while(!q.empty()){
            int el = q.front();
            for(auto && l : neighbours[el]){
                used_in[l]--;
                if(used_in[l] == 0) q.push(l);
            }
            visited++;
            q.pop();
        }

        return visited == numCourses;

    }
};
