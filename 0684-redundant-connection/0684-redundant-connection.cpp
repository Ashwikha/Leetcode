class Solution {
private:
    void join(vector<int>& leader,int left,int right){
      leader[find(leader,leader[left])]=find(leader,leader[right]);  
    }
    int find(vector<int>& leader,int i){
        if(leader[i]!=i){
            int lead=find(leader,leader[i]);
            leader[i]=lead;
        }
        return leader[i];
    }

public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        vector<int> leader(edges.size()+1);
        for(int i=1;i<leader.size();i++){
            leader[i]=i;
        }
        for(int i=0;i<edges.size();i++){
            if(find(leader,leader[edges[i][0]])==find(leader,leader[edges[i][1]])) return edges[i];
            else
            join(leader,edges[i][0],edges[i][1]);
        }
        return {};
    }
};