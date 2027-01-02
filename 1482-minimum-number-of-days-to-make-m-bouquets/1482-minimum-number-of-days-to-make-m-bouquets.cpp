class Solution {
public:
    int minDays(vector<int>& nums, int m, int k) {
        int n=nums.size();
        int s=1,e=*max_element(nums.begin(),nums.end());
        long long p=1LL*m*k;
        if(n<p)return -1;
        int ans=-1;
        int d=0;
        while(s<=e){
            d=0;
            int mid=s+(e-s)/2;
            int c=0;
            for(int i=0;i<n;i++){
                if(nums[i]<=mid)c++;
                else c=0;
                if(c==k){
                    d+=1;
                    c=0;
                    if(d>=m){
                        ans=mid;
                        break;
                    }
                }
                
            }
           
           if(d<m)s=mid+1;
           else e=mid-1;
            
            
        }
        return ans;
    }
};