class Solution {
public:
    string longestCommonPrefix(vector<string>& s) {
        int n=s.size();
        int mn=INT_MAX;
        string ans="";
        for(int i=0;i<n;i++)mn=min(mn,(int)s[i].size());
        for(int i=0;i<mn;i++){
            char c=s[0][i];
            int sum=0;
            for(int j=0;j<n;j++){
                if(s[j][i]==c)sum++;
            }
            if(sum==n){
                ans+=c;
            }
            else break;

        }
        return ans;
    }
};