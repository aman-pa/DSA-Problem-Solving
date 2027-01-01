class Solution {
public:
    int firstBadVersion(int n) {
        int s=1,e=n;
        int ans=-1;
        while(s<=e){
        int mid=s+(e-s)/2;
        bool isbad=isBadVersion(int (mid));
        if(isbad){
            ans=mid;
            e=mid-1;
        }
        else s=mid+1;
        }
        return ans;
    }
};