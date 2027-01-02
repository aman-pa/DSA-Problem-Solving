class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int m=0;
        int c=0;
        for(int x:nums){
            if(x==1)c+=1;
            else c=0;
            m=max(m,c);
        }
        return m;
    }
};