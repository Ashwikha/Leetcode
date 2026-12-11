class Solution {
public:
    bool makeEqual(vector<string>& words) {
        int n=words.size();
        map<char,int>mp;
        for(auto i:words){
            for(auto j:i){
                mp[j]++;
            }
        }
        for(auto p:mp){
            int s=p.second;
            if(s%n!=0){
                return 0;
            }
        }
        return 1;
    }
};