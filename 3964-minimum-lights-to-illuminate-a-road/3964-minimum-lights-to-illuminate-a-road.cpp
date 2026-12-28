class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>diff(n);
        for(int i=0;i<lights.size();i++){
            int v=lights[i];
            if(v>0){
                int left=max(0,i-v);
                int right=min(n-1,i+v);
                diff[left]+=1;
                if(right+1!=n){
                diff[right+1]-=1;
                }
            }
        }
        int pref=0;
        int d=0;
        int ans=0;
        for(int i=0;i<n;i++){
            pref+=diff[i];
            if(pref==0){
                d++;
            }
            else
            {
                ans+=(d+2)/3;
                d=0;
            }
        }
        ans+=(d+2)/3;
        return ans;
    }
};