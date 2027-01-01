class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
        int mn=1;
        int mx=*max_element(piles.begin(),piles.end());
        int ans=-1;
        while(mn<=mx){
            int mid=mn+(mx-mn)/2;
            long long s=0;
            for(int i=0;i<n;i++){
                double banana=piles[i]/(double)mid;
                s+=ceil(banana);
            }
            if(s<=h){
                ans=mid;
                mx=mid-1;
            }
            else mn=mid+1;
        }
        return ans;
        
    }
};