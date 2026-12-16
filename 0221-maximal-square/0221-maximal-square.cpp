class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {

        int n=matrix.size();
        int m=matrix[0].size();

        vector<vector<int>>dp(n+1,vector<int>(m+1));
        int maxside=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(matrix[i][j]=='1'){
                    int left=dp[i+1][j];
                    int top=dp[i][j+1];
                    int topleft=dp[i][j];
                    dp[i+1][j+1]=1+min(top,min(left,topleft));
                }
                maxside=max(maxside,dp[i+1][j+1]);
                     
            }
        }
        return maxside*maxside;
    }
};