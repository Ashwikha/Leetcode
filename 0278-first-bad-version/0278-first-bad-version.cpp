// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int x=n;
        while(x>0){
            if(isBadVersion(x)){
                x--;
            }
            else
            {
                return x+1;
            }
        }
        return 1;
    }
};