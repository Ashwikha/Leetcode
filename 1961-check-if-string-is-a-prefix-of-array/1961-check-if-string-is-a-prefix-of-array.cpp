class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string t;
        for(int i=0;i<words.size();i++){
            t+=words[i];
            if(s==t){
                return 1;
            }
            if(s.size()<t.size()){
                return 0;
            }
        }
        return 0;
    }
};