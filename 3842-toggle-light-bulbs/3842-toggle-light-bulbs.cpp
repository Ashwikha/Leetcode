class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>s;
        vector<int>ans;
        for(int i=0;i<bulbs.size();i++){
            s[bulbs[i]]++;
        }
        for(auto& p:s){
            int x=p.first;
            int y=p.second;
            if(y%2!=0){
                ans.push_back(x);
            }
        }
        
        return ans;
    }
};