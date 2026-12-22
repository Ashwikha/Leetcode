class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        vector<int>a;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }

        int d=mp.size()-k;
        int sum=0;
        if(d<=0){
            return 0;
        }

        for(auto& p:mp){
            int x=p.second;
            a.push_back(x);
        }
        sort(a.begin(),a.end());
        for(int i=0;i<d;i++){
            sum+=a[i];
        }
        
        return sum;       
    }
};