class Solution {
public:
    int secondHighest(string s) {
        set<int>st;
        for(int i=0;i<s.size();i++){
            if(s[i]>='0' && s[i]<='9'){
                st.insert(s[i]-'0');
            }
        }
        if(st.size()<=1){
            return -1;
        }
        vector<int>a(st.begin(),st.end());
        return a[a.size()-2];

    }
};