class Solution {
public:
    bool isvowel(char ch){
        char c=tolower(ch);
        if(c=='a' || c=='e' || c=='i' || c=='o' || c=='u'){
            return 1;
        }
        return 0;
    }
public:
    string sortVowels(string s) {
        vector<char>a;
        for(int i=0;i<s.size();i++){
            if(isvowel(s[i])){
                a.push_back(s[i]);
                s[i]='-';
            }
        }
        int j=0;
        sort(a.begin(),a.end());
        for(int i=0;i<s.size();i++){
            if(s[i]=='-'){
                s[i]=a[j];
                j++;
            }
        }
        return s;
    }
};