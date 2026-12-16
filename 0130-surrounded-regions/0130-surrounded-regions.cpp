class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int r=board.size();
        int c=board[0].size();
        queue<pair<int,int>>q;
        vector<int>dr={-1,1,0,0};
        vector<int>dc={0,0,-1,1};
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(i==0 || i==r-1 || j==0 ||j==c-1){
                if(board[i][j]=='O'){
                    board[i][j]='#';
                    q.push({i,j});
                }
                }
            }
        }
        while(!q.empty()){
            int x=q.front().first;
            int y=q.front().second;
            q.pop();

            for(int k=0;k<4;k++){
                int nx=dr[k]+x;
                int ny=dc[k]+y;
                if(nx>=0 && nx<r && ny>=0 && ny<c && board[nx][ny]=='O'){
                    board[nx][ny]='#';
                    q.push({nx,ny});
                }
            }
        }
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(board[i][j]=='O'){
                board[i][j]='X'; }
                else if(board[i][j]=='#'){
                board[i][j]='O';
                }

            }
        }
    }
};