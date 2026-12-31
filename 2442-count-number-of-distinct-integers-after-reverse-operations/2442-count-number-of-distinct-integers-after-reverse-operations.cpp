class Solution {
public:
    int countDistinctIntegers(vector<int>& nums) {
        int n=nums.size();
        set<int>s;
        
        for(int i=0;i<n;i++){
            s.insert(nums[i]);
            int x=nums[i];
            int ans=0;
            while(x>0){
                int rem=x%10;
                ans=ans*10+rem;
                x/=10;
            }
            s.insert(ans);
            
        }
    
        return s.size();
    }
};