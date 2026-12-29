class Solution {
public:
    int garbageCollection(vector<string>& garbage, vector<int>& travel) {
       int p=0,pi=-1,m=0,mi=-1,g=0,gi=-1;
       int n=garbage.size();
       for(int i=0;i<n;i++){
        for(char c:garbage[i]){
            if(c=='G'){ g++; gi=i;}
            if(c=='M'){ m++; mi=i;}
            if(c=='P'){ p++; pi=i;}
        }
       } 
       int sum=0;
       vector<int>pre(n+1,0);
       if(pi!=-1){pre[0]+=1; pre[pi+1]-=1;}
       if(mi!=-1){pre[0]+=1; pre[mi+1]-=1;}
       if(gi!=-1){pre[0]+=1; pre[gi+1]-=1;}
       for (int i=0;i<n;i++) {
        pre[i+1]+=pre[i];
        }
        for(int i=0;i<n-1;i++){
            sum+=(pre[i+1]*travel[i]);
        }
    return sum+p+m+g;
    }
};