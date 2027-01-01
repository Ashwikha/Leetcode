class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        unordered_map<int,int>mp;
        int n=A.size();
        int cnt;
        vector<int>ans;
        for(int i=0;i<n;i++){
            cnt=0;
            mp[A[i]]++;
            mp[B[i]]++;
            for(auto& p:mp){
                int s=p.second;
                if(s==2){
                    cnt++;
                }
            }
            ans.push_back(cnt);

        }
        return ans;
    }
};