class Solution {
public:
    void join(vector<int>&leader,int left,int right){
       leader[find(leader,left)]=find(leader,right);
    }
    int find(vector<int>&leader,int i){
        if(leader[i]!=i){
            int lead=find(leader,leader[i]);
            leader[i]=lead;
        }
        return leader[i];
    }
    int removeStones(vector<vector<int>>& stones) {
       int n=stones.size();        vector<int>leader(20002,0);
       vector<bool>vis(20002,false); 
        for(int i=0;i<20002;i++){
            leader[i]=i;
        }
        int cnt=0;
        for(int i=0;i<n;i++){
                join(leader,stones[i][0],stones[i][1]+10001);
                vis[stones[i][0]]=true;
                vis[stones[i][1]+10001]=true;
        }
            for(int i=0;i<20002;i++){
                if(vis[i] && find(leader,i)==i){
                    cnt++;
                }
            }
        
        
    return n-cnt;
    }
};