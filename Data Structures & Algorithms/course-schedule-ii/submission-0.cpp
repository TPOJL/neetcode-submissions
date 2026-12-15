class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> neighbours (numCourses); 
        vector<int> need (numCourses, 0);
        vector<int> answer;

        for(int i = 0; i < prerequisites.size(); i++){
            int course = prerequisites[i][0];
            int prer = prerequisites[i][1];
            neighbours[prer].push_back(course);
            need[course]++;
        }

        queue<int> q;
        for(int i = 0; i < need.size(); i++){
            if(need[i] == 0){
                q.push(i);
                answer.push_back(i);    
            }
        }

        int visited = 0;

        while(!q.empty()){
            int el = q.front();
            for(auto && l : neighbours[el]){
                need[l]--;
                if(need[l] == 0) {
                    q.push(l);
                    answer.push_back(l);    
                }
            }
            visited++;
            q.pop();
        }

        if(visited != numCourses) return {};

        return answer;
    }
};
