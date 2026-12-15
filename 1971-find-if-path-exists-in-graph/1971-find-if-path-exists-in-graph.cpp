class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
       if(source==destination) { return 1; } 
       vector<vector<int>>graph(n);
       for(auto & edge:edges){
        graph[edge[0]].push_back(edge[1]);
        graph[edge[1]].push_back(edge[0]);
       }
       queue<int>q;
       vector<bool>vis(n,false);
       q.push(source);
       while(!q.empty()){
        int curr=q.front();
        q.pop();
        if(curr==destination){
            return 1;
        }
        for(int neighbour:graph[curr]){
            if(!vis[neighbour]){
                vis[neighbour]=true;
                q.push(neighbour);
            }
        }
       }
       return 0;
    }
};